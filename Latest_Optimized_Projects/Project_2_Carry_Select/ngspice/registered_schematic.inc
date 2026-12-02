* Input registers, adder, then output registers.
.subckt registered in_a0 in_a1 in_a2 in_a3 in_b0 in_b1 in_b2 in_b3 in_cin clk reg_s0 reg_s1 reg_s2 reg_s3 reg_c4 vdd vss
Xlaunch_a0 in_a0 clk a0 vdd vss dff_tg
Xlaunch_a1 in_a1 clk a1 vdd vss dff_tg
Xlaunch_a2 in_a2 clk a2 vdd vss dff_tg
Xlaunch_a3 in_a3 clk a3 vdd vss dff_tg
Xlaunch_b0 in_b0 clk b0 vdd vss dff_cin
Xlaunch_b1 in_b1 clk b1 vdd vss dff_cin
Xlaunch_b2 in_b2 clk b2 vdd vss dff_cin
Xlaunch_b3 in_b3 clk b3 vdd vss dff_cin
Xlaunch_cin in_cin clk cin vdd vss dff_cin
Xadder a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss adder
Xcapture_s0 s0 clk reg_s0 vdd vss dff_tg
Xcapture_s1 s1 clk reg_s1 vdd vss dff_tg
Xcapture_s2 s2 clk reg_s2 vdd vss dff_tg
Xcapture_s3 s3 clk reg_s3 vdd vss dff_tg
Xcapture_c4 c4 clk reg_c4 vdd vss dff_tg
.ends registered
