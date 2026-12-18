/*verilator lint_off UNUSEDSIGNAL */
/* verilator lint_off UNUSEDPARAM */

module tb_addsub4;
   timeunit 1ns;
   timeprecision 1ps;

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
      for(int i = 0; i <= 511; ++i) begin
         {a, b, sub} = i[8:0];
         #10;
      end
   endtask;

   initial begin
      $dumpfile("addsub4.vcd");
      $dumpvars(0, tb_FullAdder);

      stimulus();

      $finish;
   end
endmodule;
