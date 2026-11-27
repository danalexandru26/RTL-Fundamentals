/* 7458 Chip Implementation */
module chip_7458 (
    input p1a, p1b, p1c, p1d, p1e, p1f,
    output p1y,

    input p2a, p2b, p2c, p2d,
    output p2y
);

    logic p1w_1, p1w_2;
    logic p2w_1, p2w_2;

    assign p1w_1 = p1a & p1b & p1c;
    assign p1w_2 = p1e & p1f & p1d;

    assign p2w_1 = p2a & p2b;
    assign p2w_2 = p2c & p2d;

    assign p1y = p1w_1 | p1w_2;
    assign p2y = p2w_2 | p2w_1;

endmodule