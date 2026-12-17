/* verilator lint_off UNUSEDSIGNAL */
`timescale 1ns / 1ps

module tb_RippleCarry_4;
    logic[3:0] a = 0;
    logic[3:0] b = 0;
    logic cin = 0;
    logic[3:0] s = 0;
    logic cout = 0;
    logic ovf = 0;

    int incorrect_count_sum = 0;
    int incorrect_count_ovf = 0;

    RippleCarry_4 dut (
        .a(a),
        .b(b),
        .cin(cin),
        .s(s),
        .cout(cout),
        .ovf(ovf)
    );

    function automatic void verify(logic[3:0] s_a, logic[3:0] s_b, logic s_cin);
        logic[4:0] c_s = s_a + s_b + s_cin;
        logic s_ovf;

        if(c_s != {cout, s}) begin
            $display("Sum mismatch. Operands: a = %b b = %b cin = %b. Outputs: s = %b cout = %b", s_a, s_b, s_cin, c_s, cout);
            incorrect_count_sum +=1;
        end else begin
            $display("Sum correct. Operands: a = %b b = %b cin = %b. Outputs: s = %b cout = %b", s_a, s_b, s_cin, c_s, cout);  

            s_ovf = (~c_s[3]) & ((s_a[3] & s_b[3]) | (~s_a[3] & ~s_b[3]));
            if(s_ovf != ovf) begin
                $display("Overflow mismatch");
                incorrect_count_ovf +=1;
            end else begin
                $display("Overflow correct");
            end
        end        
    endfunction;

    task stimulus();
        for(int i = 0; i < 512; ++i) begin
            {a, b, cin} = i[8:0];
            #10; verify(a, b, cin);
        end   
    endtask;

    initial begin
        $dumpfile("rippleAdder4_wave.vcd");
        $dumpvars(0, tb_RippleCarry_4);

        stimulus();
        $display("Incorrect sum count: %d. Incorrect overflow count: %d", incorrect_count_sum, incorrect_count_ovf);
        $finish;
    end
endmodule;
