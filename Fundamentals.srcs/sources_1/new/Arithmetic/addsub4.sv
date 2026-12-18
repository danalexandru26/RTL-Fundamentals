module addsub4(
    input logic[3:0] a,
    input logic[3:0] b,
    input logic sub,
    output logic[3:0] r,
    output logic cout,
    output logic ovf
);
    timeunit 1ns;
    timeprecision 1ps;

    always_comb begin
        {cout, r} = sub? (~{b[3],b}) + sub + a : a + b;
        ovf = ((a[3] & b[3]) | (~a[3] & ~b[3])) &  (~r[3]); 
    end
endmodule;
