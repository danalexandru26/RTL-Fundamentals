module tb_priorityEncoder();

    timeunit 1ns;
    timeprecision 1ps;

    int errorCount = 0;
    int passCount = 0;

    logic[7:0] in;
    logic[2:0] idx;
    logic valid;

    priorityEncoder priorityEncoder_instance (
        .in(in),
        .idx(idx),
        .valid(valid)
    );

    function automatic void verify(logic[7:0] i_in, logic[2:0] i_idx, logic i_valid);
        int failFlag = 0;

        if(i_valid != |i_in) begin
            $display("Incorrect valid signal. Expected: %b. Got: %b", |i_in, i_valid);
            failFlag = 1;
        end else begin
            $display("Correct valid signal. Expected: %b. Got: %b", |i_in, i_valid);
        end

        for(int i = 7; i > 0; --i) begin
            if(i_in[i]) begin
                if(i[2:0] != i_idx) begin
                    $display("Invalid priority encoder index. Input: %b. Expected: %b. Got: %b", i_in, i[2:0], i_idx);
                    failFlag = 1;
                end else begin
                    $display("Correct priority encoder index. Input: %b. Expected: %b. Got: %b", i_in, i[2:0], i_idx);
                end
                break;
            end
        end

        if(failFlag == 1) begin
            errorCount +=1;
        end else begin
            passCount +=1;
        end
    endfunction;

    task initialize;
        in = '0;
    endtask;

    task stimulus;
        for(int i = 0; i < 255; ++i) begin
            in = i[7:0];
            #10;
            verify(in, idx, valid);
        end
    endtask;

    initial begin
        $dumpfile("priorityEncoder.vcd");
        $dumpvars(0, tb_priorityEncoder);

        initialize;
        stimulus;

        $display("Pass count: %d. Error count: %d", passCount, errorCount);
        $finish;
    end
endmodule;
