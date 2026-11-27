module top_module_vector_concat(
    input [4:0] a, b, c, d, e, f,
    output [7:0] w, x, y, z
);

    logic [31:0] concat;
    
    assign concat = {a, b, c, d, e, f, 2'b11};
    assign {w, x, y, z} = {concat[31:24], concat[23:16], concat[15:8], concat[7:0]};

endmodule