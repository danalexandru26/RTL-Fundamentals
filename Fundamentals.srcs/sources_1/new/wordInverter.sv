module wordInverter (
    input logic[31:0] in,
    
    output logic[31:0] swap16,
    output logic[31:0] bswap16
);

    assign swap16 = {in[15:0], in[31:16]};
    assign bswap16 = {in[22:16], in[31:24], in[7:0], in[14:8]};

endmodule