module tb_priorityEncoder_param();

    localparam int WIDTH = 16;
    
    timeunit 1ns;
    timeprecision 1ps;

    int errorCount = 0;
    int passCount = 0;

    logic[WIDTH-1:0] in;
    logic[$clog2(WIDTH)-1:0] idx;
    logic valid;

    priorityEncoder_param #(
        .WIDTH(WIDTH)
    ) priorityEncoder_param_instance (
        .in(in),
        .idx(idx),
        .valid(valid)
    );

    function automatic void verify(logic[WIDTH-1:0] i_in, logic[$clog2(WIDTH)-1:0] i_idx, logic i_valid);
        int failFlag = 0;

        if(i_valid != |i_in) begin
            $display("Incorrect valid signal. Expected: %b. Got: %b", |i_in, i_valid);
            failFlag = 1;
        end else begin
            $display("Correct valid signal. Expected: %b. Got: %b", |i_in, i_valid);
        end

        for(int i = WIDTH-1; i > 0; --i) begin
            if(i_in[i]) begin
                if(i[$clog2(WIDTH)-1:0] != i_idx) begin
                    $display("Invalid priority encoder index. Input: %b. Expected: %b. Got: %b", i_in, i[$clog2(WIDTH)-1:0], i_idx);
                    failFlag = 1;
                end else begin
                    $display("Correct priority encoder index. Input: %b. Expected: %b. Got: %b", i_in, i[$clog2(WIDTH)-1:0], i_idx);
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
        for(int i = 0; i < 2**WIDTH; ++i) begin
            in = i[WIDTH-1:0];
            #10;
            verify(in, idx, valid);
        end
    endtask;

    initial begin
        $dumpfile("priorityEncoder_param.vcd");
        $dumpvars(0, tb_priorityEncoder_param);

        initialize;
        stimulus;

        $display("Width: %d. Pass count: %d. Error count: %d", WIDTH, passCount, errorCount);
        $finish;
    end
endmodule;
