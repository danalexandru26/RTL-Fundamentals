/*verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off UNUSEDPARAM */
`timescale 1ns / 1ps

module tb_addsub4;

     logic[3:0] a = 0;
     logic[3:0] b = 0;
     logic sub = 0;
     logic[3:0] r = 0;
     logic cout = 0;
     logic ovf = 0;

     addsub4 addsub4_instance (
        .a(a),
        .b(b),
        .sub(sub),
        .r(r),
        .cout(cout),
        .ovf(ovf)
     );

     task stimulus();
        a = 4;
        b = -3;
        #10;
     endtask;

     initial begin
        $dumpfile("addsub4.vcd");
        $dumpvars(0, tb_FullAdder);

        stimulus();

        $finish;
     end
     

endmodule;
