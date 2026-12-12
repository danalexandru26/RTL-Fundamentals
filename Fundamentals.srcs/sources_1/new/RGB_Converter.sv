// in is a pixel {R8, G8, B8}: red is in[23:16], green is in[15:8], blue is in[7:0]
// out: pack the pixel as RGB565. Red goes in out[15:11], green in out[10:5], blue in out[4:0]. Keeps the top 5, 6 and 5 bits of each channel and drops the rest
// is_gray is true if all three channels are equal, false otherwise

module RGB_Converter(
    input logic [23:0] in,
    output logic [15:0] out,
    output logic is_gray
);
    always_comb begin
        out = {in[23:19], in[15:10], in[7:3]};
        is_gray = (in[23:16] == in[15:8]) && (in[15:8] == in[7:0]);
    end
endmodule