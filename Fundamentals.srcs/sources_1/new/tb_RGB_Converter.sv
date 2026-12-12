`timescale 1ns /1ps

module tb_RGB_Converter;

    logic [23:0] in;
    logic [15:0] out;
    logic is_gray;

    RGB_Converter uut(
        .in(in),
        .out(out),
        .is_gray(is_gray)
    );

    function automatic void validate_conversion();
        logic[15:0] expected_out;
        logic expected_is_gray;

        expected_is_gray = (in[23:16] == in[15:8]) && (in[15:8] == in[7:0]);
        expected_out = {in[23:19], in[15:10], in[7:3]};

        if(expected_is_gray != is_gray) begin
            $display("Error: is_gray mismatch. Expected: %b, Got: %b", expected_is_gray, is_gray);
        end else begin
            $display("is_gray correct: %b", is_gray);
        end
        
        if(expected_out != out) begin
            $display("Error: Output mismatch. Expected: %h, Got: %h", expected_out, out);
        end else begin
            $display("Output correct: %h", out);
        end
    endfunction;

    task monochromatic_stimulus();
        in = 24'hFF0000; // Red
        #1;
        validate_conversion();

        in = 24'h00FF00; // Green
        #1;
        validate_conversion();
        
        in = 24'h0000FF; // Blue
        #1;
        validate_conversion();
    endtask;

    task random_stimulus();
        for(int i = 0; i < 10; ++i) begin
            in = $urandom_range(0, 24'hFFFFFF); // Random 24-bit input
            #1;
            validate_conversion();
        end
    endtask;

    task fixed_color_stimulus();
        in = 24'h000000; // Black          -> out 0000, gray 1
        #1; validate_conversion();

        in = 24'hFFFFFF; // White          -> out FFFF, gray 1
        #1; validate_conversion();
        
        in = 24'h808080; // Mid gray       -> out 8410, gray 1
        #1; validate_conversion();
        
        in = 24'h7F7F7F; // Gray below mid -> out 7BEF, gray 1
        #1; validate_conversion();
        
        in = 24'h101010; // Dark gray      -> out 1082, gray 1
        #1; validate_conversion();
        
        in = 24'h123456; // Arbitrary      -> out 11AA, gray 0
        #1; validate_conversion();
        
        in = 24'hABCDEF; // Arbitrary      -> out AE7D, gray 0
        #1; validate_conversion();
        
        in = 24'h070307; // All truncated  -> out 0000, gray 0
        #1; validate_conversion();
        
        in = 24'h08040F; // Smallest kept  -> out 0821, gray 0
        #1; validate_conversion();
        
        in = 24'hF8FCF8; // Packs to white -> out FFFF, gray 0
        #1; validate_conversion();
        
        in = 24'hFFFFFE; // Almost gray    -> out FFFF, gray 0
        #1; validate_conversion();
        
        in = 24'hC0C0C1; // Almost gray    -> out C618, gray 0
        #1; validate_conversion();
    endtask;
    initial begin
        monochromatic_stimulus();    
        random_stimulus();
        fixed_color_stimulus();    
        $finish;
    end
endmodule