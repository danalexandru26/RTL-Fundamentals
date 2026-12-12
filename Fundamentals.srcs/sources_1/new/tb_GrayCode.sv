`timescale 1ns / 1ps

module tb_GrayCode;
    logic [3:0] binary = 4'b0000;
    logic [3:0] g_in = 4'b0000;
    logic [3:0] gray = 4'b0000;
    logic [3:0] bin_out = 4'b0000;

    GrayCode uut(
        .binary(binary),
        .g_in(g_in),
        .gray(gray),
        .bin_out(bin_out)
    );

    function automatic void verify_result(logic [3:0] expected_binary, logic [3:0] expected_gray);
        if(bin_out != expected_binary) begin
            $display("Binary conversion error: Expected: %b, Got: %b", expected_binary, bin_out); 
        end else begin
            $display("Binary conversion correct: Expected: %b, Got: %b", expected_binary, bin_out); 
        end

        if(gray != expected_gray) begin
            $display("Gray conversion error: Expected: %b, Got: %b", expected_gray, gray); 
        end else begin
            $display("Gray conversion correct: Expected: %b, Got: %b", expected_gray, gray); 
        end
    endfunction;

    task default_stimulus();
        binary = 4'b0000; g_in = 4'b0000; // 0  -> gray 0000, bin_out 0000
        #1;  verify_result(4'b0000, 4'b0000);

        binary = 4'b0001; g_in = 4'b0001; // 1  -> gray 0001, bin_out 0001
        #1;  verify_result(4'b0001, 4'b0001);

        binary = 4'b0010; g_in = 4'b0011; // 2  -> gray 0011, bin_out 0010
        #1;  verify_result(4'b0010, 4'b0011);

        binary = 4'b0011; g_in = 4'b0010; // 3  -> gray 0010, bin_out 0011
        #1;  verify_result(4'b0011, 4'b0010);

        binary = 4'b0100; g_in = 4'b0110; // 4  -> gray 0110, bin_out 0100
        #1;  verify_result(4'b0100, 4'b0110);

        binary = 4'b0101; g_in = 4'b0111; // 5  -> gray 0111, bin_out 0101
        #1;  verify_result(4'b0101, 4'b0111);

        binary = 4'b0110; g_in = 4'b0101; // 6  -> gray 0101, bin_out 0110
        #1;  verify_result(4'b0110, 4'b0101);

        binary = 4'b0111; g_in = 4'b0100; // 7  -> gray 0100, bin_out 0111
        #1;  verify_result(4'b0111, 4'b0100);

        binary = 4'b1000; g_in = 4'b1100; // 8  -> gray 1100, bin_out 1000
        #1;  verify_result(4'b1000, 4'b1100);

        binary = 4'b1001; g_in = 4'b1101; // 9  -> gray 1101, bin_out 1001
        #1;  verify_result(4'b1001, 4'b1101);

        binary = 4'b1010; g_in = 4'b1111; // 10 -> gray 1111, bin_out 1010
        #1;  verify_result(4'b1010, 4'b1111);

        binary = 4'b1011; g_in = 4'b1110; // 11 -> gray 1110, bin_out 1011
        #1;  verify_result(4'b1011, 4'b1110);

        binary = 4'b1100; g_in = 4'b1010; // 12 -> gray 1010, bin_out 1100
        #1;  verify_result(4'b1100, 4'b1010);

        binary = 4'b1101; g_in = 4'b1011; // 13 -> gray 1011, bin_out 1101
        #1;  verify_result(4'b1101, 4'b1011);

        binary = 4'b1110; g_in = 4'b1001; // 14 -> gray 1001, bin_out 1110
        #1;  verify_result(4'b1110, 4'b1001);

        binary = 4'b1111; g_in = 4'b1000; // 15 -> gray 1000, bin_out 1111
        #1;  verify_result(4'b1111, 4'b1000);
    endtask;

    initial begin
        default_stimulus();
        $finish;
    end
endmodule;  