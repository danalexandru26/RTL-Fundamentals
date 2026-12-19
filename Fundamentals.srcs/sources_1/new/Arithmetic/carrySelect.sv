module carrySelect (
    input logic[7:0] a,
    input logic[7:0] b,
    input logic cin,
    output logic[7:0] s,
    output logic cout
);
    timeunit 1ns;
    timeprecision 1ps;

    logic[4:0] low;
    logic[4:0] high_1;
    logic[4:0] high_0;

    always_comb begin
        high_1 = a[7:4] + b[7:4] + 1'b1;
        high_0 = a[7:4] + b[7:4];
        low = a[3:0] + b[3:0] + cin;
        
        {cout, s} = low[4] ? {high_1, low[3:0]} : {high_0, low[3:0]};
    end
endmodule;
