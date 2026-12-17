/*verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off UNUSEDPARAM */

`timescale 1ns / 1 ps

module tb_FullAdder();
    logic a;
    logic b;
    logic cin;
    logic s;
    logic cout;

    FullAdder dut (
        .a(a),
        .b(b),
        .cin(cin),
        .s(s),
        .cout(cout)
    );

    int errorCounter = 0;

    function automatic void verify(logic s_logic, logic s_carry, logic[1:0] sum);
        if(sum != {s_carry, s_logic}) begin
            errorCounter += 1;
            $display("Sum mismatch. Operands: a = %b b = %b. Outputs: s = %b cout = %b", a, b, s, cout);
        end else begin
            $display("Sum correct. Operands: a = %b b = %b. Outputs: s = %b cout = %b", a, b, s, cout);
        end
    endfunction;

    function automatic logic[1:0] carry_sum(logic f_a, logic f_b, logic f_cin);
        logic [1:0] sum;
        sum = f_a + f_b + f_cin;
        return sum;
    endfunction;

    task initialize();
        a = 0;
        b = 0;
        cin = 0;
        #10;
    endtask;

    task stimulus();
        a = 1;
        #10;
        verify(s, cout, carry_sum(a, b, cin));
    
        b = 1;
        #10;
        verify(s, cout, carry_sum(a, b, cin));
        cin = 1;
        #10;
        verify(s, cout, carry_sum(a, b, cin));
        b = 0;
        #10;
        verify(s, cout, carry_sum(a, b, cin));
        cin = 0;
        #10;
        verify(s, cout, carry_sum(a, b, cin));
        b = 1;
        #10;
        verify(s, cout, carry_sum(a, b, cin));
        a = 0;
        #10;
        verify(s, cout, carry_sum(a, b, cin));
        cin = 1;
        #10;
        verify(s, cout, carry_sum(a, b, cin));
    endtask;

    initial begin
        $dumpfile("adder_wave.vcd");
        $dumpvars(0, tb_FullAdder);

        initialize();
        stimulus();
        #100;
        $finish;
    end
endmodule;
