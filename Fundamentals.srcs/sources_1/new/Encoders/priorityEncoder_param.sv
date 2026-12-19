module priorityEncoder_param #(
    parameter WIDTH = 16
    )
    (
        input logic[WIDTH-1:0] in,
        output logic[$clog2(WIDTH)-1:0] idx,
        output logic valid
    );

    timeunit 1ns;
    timeprecision 1ps;

    localparam int clog2 = $clog2(WIDTH);

    always_comb begin
        valid = |in;
        idx = 0;
        for(int i = 0; i < WIDTH; ++i) begin
            if(in[i] == 1'b1) begin
                idx = i[clog2-1:0];
            end   
        end
    end
endmodule;
