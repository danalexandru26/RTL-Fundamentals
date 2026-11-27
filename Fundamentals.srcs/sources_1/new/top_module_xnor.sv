module top_module_xnor(
    input a,
    input b,
    output out
);

assign out = ~(a ^ b);

endmodule