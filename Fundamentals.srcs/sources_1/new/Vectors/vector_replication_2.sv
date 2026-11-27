module top_module_vec_replicate_2(
    inout a, b, c, d, e,
    output [24:0] out
);

    logic [24:0] merger;
    logic [24:0] vector;

    assign merger = {{5{a}}, {5{b}}, {5{c}}, {5{d}}, {5{e}}};
    assign vector = {5{a,b,c,d,e}};

    assign out = ~(merger ^ vector);
    
endmodule