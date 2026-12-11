module rotateWord(
    input logic[7:0] in_word,
    output logic[7:0] rotl1,
    output logic[7:0] rotr1,
    output logic palindrome
);

    function automatic logic[7:0] reverse_word(logic[7:0] word);
        logic[7:0] reversed;

        for(int i = 0; i < 8; ++i)begin
            reversed[i] = word[7-i];
        end
        return reversed;
    endfunction;

    always_comb begin
        rotl1 = {in_word[6:0], in_word[7]};
        rotr1 = {in_word[0], in_word[7:1]};

        if (in_word == reverse_word(in_word)) begin
            palindrome = 1;
        end else begin
            palindrome = 0;
        end
    end
endmodule