`timescale 1ns / 1ps

module tb_rotateWord;

    logic[7:0] in_word = 0;
    logic[7:0] rotl1 = 0;
    logic[7:0] rotr1 = 0;
    logic palindrom = 0;

    rotateWord uut(
        .in_word(in_word),
        .rotl1(rotl1),
        .rotr1(rotr1),
        .palindrome(palindrom)
    );

    // These functions are not necessarily needed for the testbench, but they are included here for practicing the use of functions in SystemVerilog.
    // They are used to verify the results of the rotate operations.

    function automatic logic[7:0] rotate_left(logic[7:0] word, int shift);
        logic[7:0] rotl;
        rotl = (word << shift) | (word >>(8-shift));
        return rotl;
    endfunction;

    function automatic logic[7:0] rotate_right(logic[7:0] word, int shift);
        logic[7:0] rotr;
        rotr = (word >> shift) | (word <<(8-shift));
        return rotr;
    endfunction;

    task verify_result();
        logic[7:0] rotl;
        logic[7:0] rotr;
        
        #1 rotl = rotate_left(in_word, 1);
        if(rotl1 !== rotl) begin
            $display("Error: Rotate left mismatch. Expected: %b, Got: %b", rotl, rotl1);
        end else begin
            $display("Rotate left correct. Expected: %b, Got: %b", rotl, rotl1);
        end

        #1 rotr = rotate_right(in_word, 1);
        if(rotr1 !== rotr) begin
            $display("Error: Rotate right mismatch. Expected: %b, Got: %b", rotr, rotr1);
        end else begin
            $display("Rotate right correct. Expected: %b, Got: %b", rotr, rotr1);
        end
    endtask;

    task run_default_testcases();
        #10 in_word = 8'b00000000; // Test case 1: All zeros
        verify_result();
        
        #10 in_word = 8'b11111111; // Test case 2: All ones
        verify_result();
        
        #10 in_word = 8'b10101010; // Test case 3: Alternating bits
        verify_result();
        
        #10 in_word = 8'b10000001; // Test case 4: Palindrome
        verify_result();

        #10 in_word = 8'b01111110; // Test case 5: Not a palindrome
        verify_result();
    endtask;

    initial begin
        run_default_testcases();
        $finish;
    end
endmodule