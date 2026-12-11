`timescale 1ns / 1ps

module tb_bit_sum;

    logic [3:0] a = 0;
    logic [3:0] b = 0;
    
    logic [4:0] sum_u;
    logic [4:0] sum_s;

    bit_sum_5 uut(
        .a(a),
        .b(b),
        .sum_u(sum_u),
        .sum_s(sum_s)
    );

    function automatic int verify_sum(logic[4:0] sum_u, logic[4:0] sum_s,
                                          logic[4:0] expected_u, logic[4:0] expected_s);

        if(sum_u !== expected_u) begin
            $display("Error: Unsigned sum mismatch. Expected: %b, Got: %b", expected_u, sum_u);
            return 0;
        end else begin
            $display("Unsigned sum correct. Expected: %b, Got: %b", expected_u, sum_u);
        end
        
        if(sum_s !== expected_s) begin
            $display("Error: Signed sum mismatch. Expected: %b, Got: %b", expected_s, sum_s);
            return 0;
        end else begin
            $display("Signed sum correct. Expected: %b, Got: %b", expected_s, sum_s);
        end
        

        return 1;
    endfunction;

    task t_sum();
        logic [4:0] expected_s;

        #1 expected_s = $signed(a) + $signed(b);
        #1 verify_sum(sum_u, sum_s, a + b, expected_s);
    endtask;

    task apply_reset();
        #10 a = 0;
        #10 b = 0;
    endtask;

    task apply_default_stimulus();
        a = 4'b0001;
        b = 4'b0010;
        #1;
    endtask;

    task apply_stimulus();
        logic[4:0] expected_s;

        a = 4'b0111;
        b = 4'b0111;
        #1 t_sum();

        a = 4'b1000;
        b = 4'b1000;
        #1 t_sum();

        a = 4'b1111;
        b = 4'b1111;
        #1  t_sum();

        a = 4'b1111;
        b = 4'b0001;
        #1 t_sum();

    endtask;

    initial begin
        apply_reset();

        apply_default_stimulus();
        apply_stimulus();
        
        $finish;
    end
endmodule