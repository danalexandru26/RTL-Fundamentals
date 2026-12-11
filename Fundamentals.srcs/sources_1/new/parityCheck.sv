module parityCheck(
    input logic[8:0] tx,
    output logic rx_error,
    output logic[7:0] bit_counter
);
    always_comb begin
        bit_counter = 0;
        for(int i = 0; i < 8; ++i) begin
            if(tx[i] == 1) begin
            bit_counter += 1;
            end
        end 
        rx_error = ^tx;
    end
endmodule;