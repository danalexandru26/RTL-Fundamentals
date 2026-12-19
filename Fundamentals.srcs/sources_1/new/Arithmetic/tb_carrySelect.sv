module tb_carrySelect();
    timeunit 1ns;
    timeprecision 1ps;


    int errorCount = 0;

    logic[7:0] a;
    logic[7:0] b;
    logic cin;
    logic[7:0] s;
    logic cout;

    carrySelect carrySelect_instance (
        .a(a),
        .b(b),
        .cin(cin),
        .s(s),
        .cout(cout)
    );

    task initialize;
        a = 0;
        b = 0;
        cin = 0;
        #10;
    endtask

    function automatic void verifySum(logic[7:0] i_a, logic[7:0] i_b, logic i_cin, logic[8:0] result);
        logic[8:0] sum = i_a + i_b + i_cin;

        if(sum != result) begin
            $display("Sum is not correctly computed. Operands: a = %b, b = %b, cin = %b. Correct sum: %b, computed: %b", i_a, i_b, i_cin, sum, result);
            errorCount +=1;
        end else begin
            $display("Sum is correctly computed. Operands: a = %b, b = %b, cin = %b. Correct sum: %b, computed: %b", i_a, i_b, i_cin, sum, result);
        end
    endfunction;

    initial begin
        $dumpfile("carrySelect.vcd");
        $dumpvars(0, tb_carrySelect);

        for(int i = 0; i < 131072; ++i) begin
            a = i[16:9];
            b = i[8:1];
            cin = i[0];
            #10;
            verifySum(a, b, cin, {cout, s});
        end
        $finish;
    end
endmodule;
