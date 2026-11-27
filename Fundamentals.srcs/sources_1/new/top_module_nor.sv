module top_module_nor(
    input a,
    input b,
    output out
);

assign out = ~(a | b);

endmodule