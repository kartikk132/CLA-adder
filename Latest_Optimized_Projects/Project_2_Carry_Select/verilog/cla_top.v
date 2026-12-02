// Part I: Registered 4-bit CLA adder for FPGA implementation
// Input registers -> combinational CLA -> output registers

module cla_top (
    input        clk,
    input  [3:0]  A,
    input  [3:0]  B,
    input        Cin,
    output reg [3:0] Sum,
    output reg       Cout
);

    reg [3:0] A_reg;
    reg [3:0] B_reg;
    reg       Cin_reg;

    wire [3:0] sum_comb;
    wire       cout_comb;

    // Input D flip-flops
    always @(posedge clk) begin
        A_reg   <= A;
        B_reg   <= B;
        Cin_reg <= Cin;
    end

    // Combinational 4-bit CLA (cla4.v)
    cla4 cla_core (
        .A(A_reg),
        .B(B_reg),
        .Cin(Cin_reg),
        .Sum(sum_comb),
        .Cout(cout_comb)
    );

    // Output D flip-flops
    always @(posedge clk) begin
        Sum  <= sum_comb;
        Cout <= cout_comb;
    end

endmodule
