module top_module_vec_replicate(
    input [7:0] in,
    output [31:0] out
);

    /* Replicate the input vector 4 times without using a loop */
    /* The formal syntax for replication is {n{vector}} */
    assign out = {{24{in[7]}}, in};

endmodule