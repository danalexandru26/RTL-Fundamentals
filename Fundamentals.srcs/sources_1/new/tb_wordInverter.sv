`timescale 1ns / 1ps

module tb_wordInverter;

    logic[31:0] in;
    logic[31:0] swap16;
    logic[31:0] bswap16;

    wordInverter uut (
        .in(in),
        .swap16(swap16),
        .bswap16(bswap16)
    );

    initial begin
        // Test case 1
        in = 32'h12345678;
        #10;
        $display("Input: %h, Swap16: %h, BSwap16: %h", in, swap16, bswap16);

        // Test case 2
        in = 32'hAABBCCDD;
        #10;
        $display("Input: %h, Swap16: %h, BSwap16: %h", in, swap16, bswap16);

        // Test case 3
        in = 32'hFFFFFFFF;
        #10;
        $display("Input: %h, Swap16: %h, BSwap16: %h", in, swap16, bswap16);

        // Test case 4
        in = 32'h00000000;
        #10;
        $display("Input: %h, Swap16: %h, BSwap16: %h", in, swap16, bswap16);

        $finish;
    end
endmodule