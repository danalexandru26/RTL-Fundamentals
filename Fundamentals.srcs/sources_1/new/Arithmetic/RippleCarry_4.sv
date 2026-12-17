`timescale 1ns / 1 ps

module RippleCarry_4(
    input logic[3:0] a,
    input logic[3:0] b,
    input logic cin,
    output logic[3:0] s,
    output logic cout,
    output logic ovf
);
    always_comb begin
        {cout, s} = a+b+cin;
        ovf = ((~a[3] & ~b[3]) | (a[3] & b[3])) & (~s[3]);
    end
endmodule;
