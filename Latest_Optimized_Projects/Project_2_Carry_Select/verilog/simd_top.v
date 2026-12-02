// Part II: Registered SIMD-reconfigurable 8-bit adder for FPGA implementation
// Input registers -> combinational SIMD adder -> output registers
// SIMD_MODE = 0: one 8-bit addition
// SIMD_MODE = 1: two independent 4-bit additions

module simd_top (
    input        clk,
    input  [7:0]  A,
    input  [7:0]  B,
    input        Cin,
    input        SIMD_MODE,
    output reg [7:0] Sum,
    output reg       Cout0,
    output reg       Cout1
);

    reg [7:0] A_reg;
    reg [7:0] B_reg;
    reg       Cin_reg;
    reg       SIMD_MODE_reg;

    wire [7:0] sum_comb;
    wire       cout0_comb;
    wire       cout1_comb;

    // Input D flip-flops: operands, carry input and mode are sampled together
    always @(posedge clk) begin
        A_reg         <= A;
        B_reg         <= B;
        Cin_reg       <= Cin;
        SIMD_MODE_reg <= SIMD_MODE;
    end

    // Combinational SIMD core (simd.v), built from two cla4 instances
    simd_adder simd_core (
        .A(A_reg),
        .B(B_reg),
        .Cin(Cin_reg),
        .SIMD_MODE(SIMD_MODE_reg),
        .Sum(sum_comb),
        .Cout0(cout0_comb),
        .Cout1(cout1_comb)
    );

    // Output D flip-flops
    always @(posedge clk) begin
        Sum   <= sum_comb;
        Cout0 <= cout0_comb;
        Cout1 <= cout1_comb;
    end

endmodule
