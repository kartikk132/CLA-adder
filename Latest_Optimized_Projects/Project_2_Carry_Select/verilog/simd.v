module simd_adder(
input [7:0] A,B,
input Cin,
input SIMD_MODE,
output [7:0] Sum,
output Cout0,Cout1
);

wire carry;

cla4 CLA0(
.A(A[3:0]),
.B(B[3:0]),
.Cin(Cin),
.Sum(Sum[3:0]),
.Cout(Cout0)
);

assign carry=Cout0&(~SIMD_MODE);

cla4 CLA1(
.A(A[7:4]),
.B(B[7:4]),
.Cin(carry),
.Sum(Sum[7:4]),
.Cout(Cout1)
);

endmodule
