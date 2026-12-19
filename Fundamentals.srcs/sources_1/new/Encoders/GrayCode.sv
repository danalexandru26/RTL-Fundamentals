module GrayCode(
    input logic [3:0] binary,
    input logic [3:0] g_in,
    output logic [3:0] gray,
    output logic [3:0] bin_out
);
    always_comb begin
       gray[3] = binary[3];
       for(int i = 2; i >=0; --i) begin
            gray[i] = binary[i+1] ^ binary[i];
       end

       bin_out[3] = g_in[3];
       for(int i = 2; i >=0; --i) begin
            bin_out[i] = g_in[i] ^ bin_out[i+1];
       end
    end
endmodule