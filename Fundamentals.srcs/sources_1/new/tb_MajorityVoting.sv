`timescale 1ns / 1ps

module tb_MajorityVoting;
    logic [7:0] a;
    logic [7:0] b;
    logic [7:0] c;
    logic [7:0] vote;
    logic [7:0] disagree;
    logic       any_disagree;
    
    MajorityVoting MajorityVoting_instance (
        .a(a),
        .b(b),
        .c(c),
        .vote(vote),
        .disagree(disagree),
        .any_disagree(any_disagree)
    );

    localparam int LOOP = 100;
    
    task random_test();
        repeat(LOOP) begin
            a = $urandom; b = $urandom; c = $urandom;
            #10;
        end
    endtask;

    task agree_test();
        a = 8'h5A; b = 8'h5A; c = 8'h5A; // all equal -> vote 5A, disagree 00, any_disagree 0
        #10;

        a = 8'h5A; b = 8'h5A; c = 8'h5B; // c differs in bit 0 -> vote 5A, disagree 01, any_disagree 1
        #10;
    endtask;

    task initialize_signals();
        {a, b, c} = '0;
        #1;
    endtask;

    initial begin
       initialize_signals();
       random_test();
       agree_test();
       $finish;
    end
endmodule