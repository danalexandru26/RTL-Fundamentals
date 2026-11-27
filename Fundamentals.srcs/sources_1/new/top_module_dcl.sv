module top_module_dcl(
    input a,
    input b,
    input c,
    input d,
    output out,
    output out_n
);

    wire w_1;
    wire w_2;
    wire w_3;

    assign w_1 = a & b;
    assign w_2 = c & d;
    assign w_3 = w_1 | w_2;

    assign out = w_3;
    assign out_n = ~w_3;

endmodule