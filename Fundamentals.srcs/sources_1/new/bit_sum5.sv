module bit_sum_5(
    input logic[3:0] a,
    input logic[3:0] b,

    output logic[4:0] sum_u,
    output logic[4:0] sum_s
);
    logic[4:0] e_a;
    logic[4:0] e_b;

    always_comb begin
        e_a = {a[3], a};
        e_b = {b[3], b};

        sum_u = a + b;
        sum_s = e_a + e_b;
    end
endmodule