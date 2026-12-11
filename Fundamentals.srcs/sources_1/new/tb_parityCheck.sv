`timescale 1ns / 1ps

module tb_parityCheck;

    logic[8:0] tx;
    logic rx_error;

    parityCheck uut (
        .tx(tx),
        .rx_error(rx_error)
    );

    initial begin
        tx = 9'b101010101; // Example input
        #10;
        $display("Input: %b, RX Error: %b", tx, rx_error);

        for(int i = 0; i < 10; ++i) begin
            tx = $urandom_range(0, 9'b111111111); // Random 9-bit input
            #10;
            $display("Input: %b, RX Error: %b", tx, rx_error);
        end

        $finish;
    end
endmodule