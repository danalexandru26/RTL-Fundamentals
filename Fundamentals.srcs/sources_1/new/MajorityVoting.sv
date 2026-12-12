module MajorityVoting(
    input  logic [7:0] a,
    input  logic [7:0] b,
    input  logic [7:0] c,
    output logic [7:0] vote,
    output logic [7:0] disagree,
    output logic       any_disagree   
);
    always_comb begin
        vote = (a & b) | (a & c) | (b & c);
        disagree = (a ^ b) | (a ^ c) | (b ^ c); // a ^ c is redundant
        any_disagree = |disagree;
    end
endmodule