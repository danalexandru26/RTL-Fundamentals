module top_module_vec_2(
    input logic [15:0] vec,
    output logic [7:0] out_hi,
    output logic [7:0] out_lo
);

    assign out_hi = vec[15:8];
    assign out_lo = vec[7:0];
endmodule