module priorityEncoder(
    input logic[7:0] in,
    output logic[2:0] idx,
    output logic valid
);
    timeunit 1ns;
    timeprecision 1ps;

    always_comb begin
        idx[0] = (in[1] & ~|in[7:2]) |
                 (in[3] & ~|in[7:4]) |
                 (in[5] & ~|in[7:6]) |
                 (in[7]);

        idx[1] = (in[2] & ~|in[7:3]) |
                 (in[3] & ~|in[7:4]) |
                 (in[6] & ~in[7])    |
                 (in[7]);
        
        idx[2] = (in[4] & ~|in[7:5]) |
                 (in[5] & ~|in[7:6]) |
                 (in[6] & ~in[7])    |
                 (in[7]);

        valid = |in;
    end
endmodule;
