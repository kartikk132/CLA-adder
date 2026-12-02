* NGSPICE file created from cs24_sequential_routed.ext - technology: scmos


.subckt dff_tg d clk q vdd vss
M1000 clkb clk vdd vdd CMOSP w=1.44u l=0.18u
+  ad=1.4256p pd=4.86u as=6.318p ps=17.82u
M1001 sup m vdd vdd CMOSP w=2.16u l=0.18u
+  ad=1.944p pd=6.12u as=0p ps=0u
M1002 sdn m vss vss CMOSN w=1.08u l=0.18u
+  ad=0.7776p pd=3.6u as=2.673p ps=11.34u
M1003 clkb clk vss vss CMOSN w=0.72u l=0.18u
+  ad=0.5832p pd=3.06u as=0p ps=0u
M1004 mup d vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=0p ps=0u
M1005 mdn d vss vss CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0p ps=0u
M1006 q clk sdn vss CMOSN w=1.08u l=0.18u
+  ad=0.8748p pd=3.78u as=0p ps=0u
M1007 q clkb sup vdd CMOSP w=2.16u l=0.18u
+  ad=2.1384p pd=6.3u as=0p ps=0u
M1008 m clk mup vdd CMOSP w=1.8u l=0.18u
+  ad=1.782p pd=5.58u as=0p ps=0u
M1009 m clkb mdn vss CMOSN w=0.9u l=0.18u
+  ad=0.729p pd=3.42u as=0p ps=0u
C0 vdd d 0.36fF
C1 clkb vss 1.58fF
C2 clk m 1.08fF
C3 sdn m 0.01fF
C4 vdd clk 0.64fF
C5 q m 0.19fF
C6 vdd q 0.33fF
C7 vdd m 1.15fF
C8 vss d 1.07fF
C9 clkb d 0.99fF
C10 clkb mdn 0.01fF
C11 vss clk 1.88fF
C12 clkb clk 0.50fF
C13 vss q 0.84fF
C14 clkb q 0.23fF
C15 vss m 1.84fF
C16 vdd vss 0.97fF
C17 clkb m 0.67fF
C18 mdn d 0.01fF
C19 clkb vdd 0.99fF
C20 d clk 0.44fF
C21 d q 0.11fF
C22 sdn clk 0.01fF
C23 clk q 0.40fF
.ends

.subckt dff_cin d clk q vdd vss m s clkb mb
M1000 s clk mb vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0.7776p ps=3.96u
M1001 mb m vdd vdd CMOSP w=1.08u l=0.18u
+  ad=1.5552p pd=5.04u as=4.2768p ps=14.58u
M1002 s clkb mb vdd CMOSP w=1.08u l=0.18u
+  ad=0.8748p pd=3.78u as=0p ps=0u
M1003 q s vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.458p pd=5.22u as=0p ps=0u
M1004 m clkb d vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0.5346p ps=3.06u
M1005 m clk d vdd CMOSP w=1.08u l=0.18u
+  ad=0.8748p pd=3.78u as=1.0692p ps=4.14u
M1006 clkb clk vdd vdd CMOSP w=1.44u l=0.18u
+  ad=1.1664p pd=4.5u as=0p ps=0u
M1007 clkb clk vss vss CMOSN w=0.72u l=0.18u
+  ad=0.5832p pd=3.06u as=2.1384p ps=10.26u
M1008 mb m vss vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 q s vss vss CMOSN w=0.9u l=0.18u
+  ad=0.729p pd=3.42u as=0p ps=0u
C0 s m 0.09fF
C1 clk clkb 0.76fF
C2 mb vss 0.55fF
C3 s mb 0.17fF
C4 d clkb 0.99fF
C5 vdd vss 3.76fF
C6 clk d 0.63fF
C7 s vdd 2.97fF
C8 q clkb 0.38fF
C9 clk q 0.23fF
C10 s vss 1.75fF
C11 clkb m 0.94fF
C12 clk m 0.35fF
C13 clkb mb 0.48fF
C14 d m 0.19fF
C15 clk mb 0.41fF
C16 clkb vdd 2.45fF
C17 d mb 0.09fF
C18 clk vdd 2.52fF
C19 q m 0.38fF
C20 clkb vss 1.85fF
C21 s clkb 0.38fF
C22 q mb 0.19fF
C23 d vdd 1.14fF
C24 clk vss 1.79fF
C25 clk s 0.41fF
C26 m mb 0.97fF
C27 q vdd 1.66fF
C28 d vss 0.68fF
C29 d s 0.22fF
C30 m vdd 3.06fF
C31 q vss 0.94fF
C32 q s 0.92fF
C33 m vss 2.34fF
C34 mb vdd 1.10fF
.ends

.subckt parity3_b a b y vdd vss
M1000 y x vss vss CMOSN w=0.99u l=0.18u
+  ad=0.8019p pd=3.6u as=1.9602p ps=9.9u
M1001 y x vdd vdd CMOSP w=1.98u l=0.18u
+  ad=1.9602p pd=5.94u as=4.6332p ps=14.94u
M1002 bb b vdd vdd CMOSP w=1.08u l=0.18u
+  ad=2.4948p pd=9u as=0p ps=0u
M1003 x ab b vss CMOSN w=0.72u l=0.18u
+  ad=1.0368p pd=4.32u as=0.7128p ps=3.42u
M1004 ab a vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=0p ps=0u
M1005 x a b vdd CMOSP w=1.44u l=0.18u
+  ad=2.592p pd=6.48u as=1.6848p ps=5.22u
M1006 bb b vss vss CMOSN w=0.54u l=0.18u
+  ad=1.0206p pd=5.76u as=0p ps=0u
M1007 bb a x vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1008 bb ab x vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 ab a vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=0p ps=0u
C0 x bb 0.43fF
C1 b ab 0.93fF
C2 vdd a 0.66fF
C3 x vdd 0.70fF
C4 y ab 0.19fF
C5 vss a 1.82fF
C6 b y 0.23fF
C7 x vss 1.38fF
C8 x a 0.95fF
C9 ab bb 0.35fF
C10 b bb 1.48fF
C11 ab vdd 0.90fF
C12 y bb 0.19fF
C13 b vdd 0.70fF
C14 ab vss 1.62fF
C15 b vss 1.65fF
C16 y vdd 0.33fF
C17 ab a 0.47fF
C18 x ab 0.56fF
C19 y vss 0.85fF
C20 b a 0.45fF
C21 bb vdd 0.82fF
C22 y a 0.21fF
C23 y x 0.42fF
C24 bb vss 1.41fF
C25 bb a 0.32fF
C26 vdd vss 0.97fF
.ends

.subckt sum_s0 a b y vdd vss
M1000 m a bb vss CMOSN w=0.54u l=0.18u
+  ad=0.7776p pd=3.96u as=0.7776p ps=3.96u
M1001 ab a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.7128p pd=3.42u as=5.0544p ps=18u
M1002 y mb vdd vdd CMOSP w=1.62u l=0.18u
+  ad=1.6038p pd=5.22u as=0p ps=0u
M1003 m ab bb vdd CMOSP w=1.08u l=0.18u
+  ad=1.944p pd=5.76u as=1.944p ps=5.76u
M1004 b ab m vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0p ps=0u
M1005 bb b vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 ab a vss vss CMOSN w=0.36u l=0.18u
+  ad=0.2916p pd=2.34u as=2.1384p ps=12.24u
M1007 b a m vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=0p ps=0u
M1008 bb b vss vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 mb m vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=0p ps=0u
M1010 y mb vss vss CMOSN w=0.81u l=0.18u
+  ad=0.6561p pd=3.24u as=0p ps=0u
M1011 mb m vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=0p ps=0u
C0 b ab 0.46fF
C1 m vss 1.46fF
C2 mb m 0.81fF
C3 a ab 0.39fF
C4 vdd vss 1.18fF
C5 b a 0.59fF
C6 mb vdd 1.51fF
C7 y ab 0.19fF
C8 b y 0.23fF
C9 mb vss 1.91fF
C10 ab bb 0.16fF
C11 b bb 0.90fF
C12 a y 0.21fF
C13 ab m 0.82fF
C14 b m 0.34fF
C15 a bb 0.21fF
C16 ab vdd 0.93fF
C17 a m 0.36fF
C18 b vdd 1.01fF
C19 y bb 0.09fF
C20 ab vss 1.65fF
C21 b vss 2.06fF
C22 y m 0.19fF
C23 a vdd 0.68fF
C24 a vss 2.30fF
C25 y vdd 0.33fF
C26 bb vdd 0.30fF
C27 y vss 0.96fF
C28 y mb 0.42fF
C29 m vdd 0.72fF
C30 bb vss 0.45fF
.ends

.subckt sum_s1 a b y vdd vss
M1000 m a bb vss CMOSN w=0.54u l=0.18u
+  ad=0.7776p pd=3.96u as=0.7776p ps=3.96u
M1001 m ab bb vdd CMOSP w=1.08u l=0.18u
+  ad=1.944p pd=5.76u as=1.944p ps=5.76u
M1002 bb b vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=4.0014p ps=13.86u
M1003 b a m vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=0p ps=0u
M1004 b ab m vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0p ps=0u
M1005 ab a vss vss CMOSN w=0.36u l=0.18u
+  ad=0.2916p pd=2.34u as=1.6929p ps=9.36u
M1006 bb b vss vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1007 y m vdd vdd CMOSP w=1.62u l=0.18u
+  ad=1.6038p pd=5.22u as=0p ps=0u
M1008 y m vss vss CMOSN w=0.81u l=0.18u
+  ad=0.6561p pd=3.24u as=0p ps=0u
M1009 ab a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.7128p pd=3.42u as=0p ps=0u
C0 a ab 0.37fF
C1 vdd b 0.97fF
C2 m vdd 0.70fF
C3 y ab 0.19fF
C4 vss b 2.06fF
C5 a y 0.21fF
C6 m vss 1.42fF
C7 m b 0.34fF
C8 ab bb 0.14fF
C9 a bb 0.21fF
C10 ab vdd 0.90fF
C11 a vdd 0.66fF
C12 y bb 0.09fF
C13 ab vss 1.65fF
C14 a vss 2.30fF
C15 y vdd 0.33fF
C16 ab b 0.46fF
C17 m ab 0.80fF
C18 a b 0.57fF
C19 y vss 0.86fF
C20 a m 0.34fF
C21 bb vdd 0.30fF
C22 y b 0.23fF
C23 y m 0.42fF
C24 bb vss 0.45fF
C25 vdd vss 0.97fF
C26 bb b 0.88fF
.ends

.subckt select_s2 d0 d1 sel y vdd vss
M1000 d1 sel x vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0.7776p ps=3.96u
M1001 d1 sb x vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=1.944p ps=5.76u
M1002 x sel d0 vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=1.2636p ps=4.5u
M1003 sb sel vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=1.3365p ps=6.66u
M1004 x sb d0 vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0.5346p ps=3.06u
M1005 y x vss vss CMOSN w=0.9u l=0.18u
+  ad=0.729p pd=3.42u as=0p ps=0u
M1006 y x vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.782p pd=5.58u as=3.159p ps=10.08u
M1007 sb sel vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=0p ps=0u
C0 x vdd 0.70fF
C1 d1 sb 0.23fF
C2 vss d0 0.69fF
C3 x vss 1.46fF
C4 y sb 0.19fF
C5 sel d0 0.32fF
C6 d1 y 0.11fF
C7 x sel 0.90fF
C8 sb vdd 0.58fF
C9 d1 vdd 0.56fF
C10 sb vss 1.21fF
C11 d1 vss 1.47fF
C12 y vdd 0.33fF
C13 sb sel 0.54fF
C14 d1 sel 0.35fF
C15 y vss 0.76fF
C16 sb d0 1.37fF
C17 x sb 0.62fF
C18 y sel 0.23fF
C19 d1 d0 0.12fF
C20 d1 x 0.83fF
C21 vdd vss 0.76fF
C22 y d0 0.11fF
C23 y x 0.46fF
C24 vdd sel 0.64fF
C25 vss sel 1.84fF
C26 vdd d0 0.32fF
.ends

.subckt select_s3 d0 d1 sel y vdd vss
M1000 d1 sel x vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0.7776p ps=3.96u
M1001 d1 sb x vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=1.944p ps=5.76u
M1002 x sel d0 vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=1.2636p ps=4.5u
M1003 sb sel vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=1.3365p ps=6.66u
M1004 x sb d0 vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0.5346p ps=3.06u
M1005 y x vss vss CMOSN w=0.9u l=0.18u
+  ad=0.729p pd=3.42u as=0p ps=0u
M1006 y x vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.782p pd=5.58u as=3.159p ps=10.08u
M1007 sb sel vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=0p ps=0u
C0 x vdd 0.70fF
C1 d1 sb 0.23fF
C2 vss d0 0.69fF
C3 x vss 1.46fF
C4 y sb 0.19fF
C5 sel d0 0.32fF
C6 d1 y 0.11fF
C7 x sel 0.90fF
C8 sb vdd 0.58fF
C9 d1 vdd 0.56fF
C10 sb vss 1.21fF
C11 d1 vss 1.47fF
C12 y vdd 0.33fF
C13 sb sel 0.54fF
C14 d1 sel 0.35fF
C15 y vss 0.76fF
C16 sb d0 1.37fF
C17 x sb 0.62fF
C18 y sel 0.23fF
C19 d1 d0 0.12fF
C20 d1 x 0.83fF
C21 vdd vss 0.76fF
C22 y d0 0.11fF
C23 y x 0.46fF
C24 vdd sel 0.64fF
C25 vdd d0 0.32fF
C26 vss sel 1.84fF
.ends

.subckt p2_complement a y vdd vss
M1000 y a vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=1.053p ps=4.14u
M1001 y a vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=0.4455p ps=2.88u
C0 vdd a 0.32fF
C1 vdd y 0.33fF
C2 vss a 1.03fF
C3 vss y 0.70fF
C4 vdd vss 0.55fF
C5 a y 0.30fF
.ends

.subckt lower_pb a1 b1 a0 b0 y vdd vss
M1000 vdd b0 pm4 vdd CMOSP w=1.44u l=0.18u
+  ad=2.592p pd=6.48u as=1.296p ps=4.68u
M1001 vss b0 nm0 vss CMOSN w=0.72u l=0.18u
+  ad=1.0368p pd=4.32u as=2.3328p ps=10.8u
M1002 y a1 pm1 vdd CMOSP w=1.44u l=0.18u
+  ad=3.1104p pd=10.08u as=1.296p ps=4.68u
M1003 y a1 nm0 vss CMOSN w=0.72u l=0.18u
+  ad=1.296p pd=6.48u as=0p ps=0u
M1004 nm0 a0 vss vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1005 nm0 b1 y vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 pm4 a0 y vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1007 pm1 b1 vdd vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 vdd a0 0.28fF
C1 vss a0 1.09fF
C2 b0 b1 0.11fF
C3 b0 a1 0.50fF
C4 b0 nm0 0.89fF
C5 b0 y 0.31fF
C6 b1 a1 0.34fF
C7 b0 vdd 0.34fF
C8 b1 nm0 0.50fF
C9 b1 y 0.46fF
C10 b1 vdd 0.34fF
C11 a1 nm0 0.41fF
C12 b0 vss 1.04fF
C13 a1 y 0.50fF
C14 b1 vss 0.79fF
C15 y nm0 0.73fF
C16 b0 a0 0.42fF
C17 a1 vdd 0.28fF
C18 nm0 vdd 0.39fF
C19 y vdd 0.67fF
C20 b1 a0 0.12fF
C21 a1 vss 0.79fF
C22 nm0 vss 1.39fF
C23 y vss 1.36fF
C24 a1 a0 0.11fF
C25 vdd vss 0.51fF
C26 nm0 a0 0.40fF
C27 y a0 0.38fF
.ends

.subckt p_tg_xor_buf_compact_routefix A B P VDD VSS
M1000 P x VDD VDD CMOSP w=0.99u l=0.18u
+  ad=1.0692p pd=4.14u as=2.3328p ps=8.64u
M1001 x B ab VDD CMOSP w=0.72u l=0.18u
+  ad=1.1664p pd=6.48u as=2.0412p ps=8.1u
M1002 x B A VSS CMOSN w=0.36u l=0.18u
+  ad=0.7776p pd=5.76u as=0.3888p ps=2.88u
M1003 ab A VSS VSS CMOSN w=0.36u l=0.18u
+  ad=0.3888p pd=2.88u as=1.2636p ps=6.66u
M1004 x A B VSS CMOSN w=0.36u l=0.18u
+  ad=0p pd=0u as=0.3888p ps=2.88u
M1005 ab A VDD VDD CMOSP w=1.17u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 x ab B VDD CMOSP w=0.36u l=0.18u
+  ad=0p pd=0u as=0.3888p ps=2.88u
M1007 P x VSS VSS CMOSN w=0.81u l=0.18u
+  ad=0.8748p pd=3.78u as=0p ps=0u
C0 ab VDD 2.67fF
C1 P x 1.56fF
C2 VSS B 1.44fF
C3 ab VSS 1.06fF
C4 A B 1.53fF
C5 ab A 0.74fF
C6 ab B 1.33fF
C7 x VDD 4.31fF
C8 P VDD 1.37fF
C9 x VSS 2.78fF
C10 P VSS 0.84fF
C11 x A 0.79fF
C12 P A 0.19fF
C13 x B 0.96fF
C14 ab x 0.73fF
C15 P B 0.19fF
C16 P ab 0.72fF
C17 VDD VSS 4.46fF
C18 VDD A 3.32fF
C19 VDD B 2.60fF
C20 VSS A 2.35fF
.ends

.subckt lower_c1 a0 b0 cin y vdd vss
M1000 vdd cin pm0 vdd CMOSP w=1.26u l=0.18u
+  ad=2.268p pd=6.12u as=4.9896p ps=15.48u
M1001 pm5 b0 vdd vdd CMOSP w=1.26u l=0.18u
+  ad=1.134p pd=4.32u as=0p ps=0u
M1002 nm1 b0 vss vss CMOSN w=0.63u l=0.18u
+  ad=0.4536p pd=2.7u as=0.9072p ps=4.14u
M1003 nm4 a0 y vss CMOSN w=0.63u l=0.18u
+  ad=1.5309p pd=7.38u as=1.4175p ps=7.02u
M1004 y a0 nm1 vss CMOSN w=0.63u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1005 pm0 a0 pm5 vdd CMOSP w=1.26u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 y b0 nm4 vss CMOSN w=0.63u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1007 y a0 pm0 vdd CMOSP w=1.26u l=0.18u
+  ad=2.7216p pd=9.36u as=0p ps=0u
M1008 vss cin nm4 vss CMOSN w=0.63u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 pm0 b0 y vdd CMOSP w=1.26u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 y pm0 0.28fF
C1 vdd vss 0.51fF
C2 b0 a0 0.81fF
C3 pm0 vdd 0.75fF
C4 b0 cin 0.21fF
C5 b0 nm4 0.46fF
C6 a0 cin 0.20fF
C7 b0 y 0.56fF
C8 a0 nm4 0.94fF
C9 b0 nm1 0.00fF
C10 a0 y 0.64fF
C11 a0 nm1 0.00fF
C12 cin nm4 0.40fF
C13 b0 vdd 0.64fF
C14 cin y 0.21fF
C15 y nm4 0.31fF
C16 b0 vss 1.76fF
C17 a0 vdd 0.56fF
C18 b0 pm0 0.13fF
C19 cin vdd 0.36fF
C20 a0 vss 1.59fF
C21 a0 pm0 0.25fF
C22 nm4 vdd 0.19fF
C23 y vdd 0.67fF
C24 cin vss 1.10fF
C25 cin pm0 0.13fF
C26 nm4 vss 0.93fF
C27 y vss 1.14fF
.ends

.subckt lower_c2 lower_pb cinb lower_gb y vdd vss
M1000 nm0 lower_gb vss vss CMOSN w=0.9u l=0.18u
+  ad=2.025p pd=8.1u as=0.891p ps=3.78u
M1001 pm1 cinb vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.24p ps=7.2u
M1002 vdd lower_gb y vdd CMOSP w=1.8u l=0.18u
+  ad=0p pd=0u as=3.888p ps=11.52u
M1003 y lower_pb pm1 vdd CMOSP w=1.8u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1004 y lower_pb nm0 vss CMOSN w=0.9u l=0.18u
+  ad=1.62p pd=7.2u as=0p ps=0u
M1005 nm0 cinb y vss CMOSN w=0.9u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 lower_pb nm0 0.32fF
C1 vss cinb 0.76fF
C2 y nm0 0.20fF
C3 lower_gb cinb 0.12fF
C4 lower_pb y 0.50fF
C5 nm0 vdd 0.49fF
C6 lower_pb vdd 0.28fF
C7 nm0 vss 0.88fF
C8 lower_pb vss 0.90fF
C9 y vdd 0.67fF
C10 nm0 lower_gb 0.30fF
C11 y vss 1.54fF
C12 lower_pb lower_gb 0.11fF
C13 nm0 cinb 0.36fF
C14 lower_pb cinb 0.32fF
C15 y lower_gb 0.39fF
C16 vdd vss 0.51fF
C17 y cinb 0.63fF
C18 vdd lower_gb 0.34fF
C19 vdd cinb 0.34fF
C20 vss lower_gb 1.07fF
.ends

.subckt changed_s3_low_b a b y vdd vss
M1000 y m vss vss CMOSN w=1.08u l=0.18u
+  ad=0.8748p pd=3.78u as=2.2275p ps=10.44u
M1001 ab b m vss CMOSN w=0.54u l=0.18u
+  ad=0.9477p pd=5.58u as=0.7776p ps=3.96u
M1002 ab bb m vdd CMOSP w=1.08u l=0.18u
+  ad=2.3166p pd=8.64u as=1.944p ps=5.76u
M1003 y m vdd vdd CMOSP w=2.16u l=0.18u
+  ad=2.1384p pd=6.3u as=5.265p ps=16.02u
M1004 m b a vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=1.2636p ps=4.5u
M1005 bb b vss vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0p ps=0u
M1006 m bb a vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0.5346p ps=3.06u
M1007 ab a vss vss CMOSN w=0.63u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1008 ab a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 bb b vdd vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=0p ps=0u
C0 m ab 0.46fF
C1 a bb 1.34fF
C2 vdd b 0.66fF
C3 m vdd 0.80fF
C4 y bb 0.19fF
C5 vss b 1.78fF
C6 a y 0.21fF
C7 m vss 1.39fF
C8 m b 0.97fF
C9 bb ab 0.38fF
C10 a ab 0.45fF
C11 bb vdd 0.58fF
C12 y ab 0.19fF
C13 a vdd 0.70fF
C14 bb vss 1.20fF
C15 y vdd 0.33fF
C16 a vss 1.73fF
C17 bb b 0.52fF
C18 m bb 0.56fF
C19 y vss 0.84fF
C20 a b 0.45fF
C21 a m 0.20fF
C22 ab vdd 1.45fF
C23 y b 0.23fF
C24 y m 0.42fF
C25 ab vss 1.85fF
C26 vdd vss 0.97fF
C27 ab b 0.16fF
.ends

.subckt c4_low_b a3 b3 a2 b2 y vdd vss
M1000 vss b2 nm8 vss CMOSN w=0.72u l=0.18u
+  ad=1.0368p pd=4.32u as=0.5184p ps=2.88u
M1001 y a3 pm0 vdd CMOSP w=1.44u l=0.18u
+  ad=3.1104p pd=10.08u as=6.6096p ps=17.82u
M1002 pm0 b3 y vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1003 pm0 b2 vdd vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=4.2768p ps=11.7u
M1004 nm4 a3 y vss CMOSN w=0.72u l=0.18u
+  ad=1.7496p pd=7.74u as=1.62p ps=7.38u
M1005 nm1 b3 vss vss CMOSN w=0.72u l=0.18u
+  ad=0.5184p pd=2.88u as=0p ps=0u
M1006 pm5 b3 vdd vdd CMOSP w=1.44u l=0.18u
+  ad=1.296p pd=4.68u as=0p ps=0u
M1007 y b3 nm4 vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1008 vdd a2 pm0 vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 y a3 nm1 vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1010 pm0 a3 pm5 vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1011 nm8 a2 nm4 vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 b2 pm0 0.13fF
C1 a2 vdd 0.36fF
C2 pm0 a2 0.13fF
C3 y vdd 0.91fF
C4 vss b3 1.74fF
C5 pm0 y 0.11fF
C6 vss a3 1.57fF
C7 pm0 vdd 0.85fF
C8 vss nm4 0.91fF
C9 b3 a3 0.83fF
C10 vss b2 1.43fF
C11 b3 nm4 0.46fF
C12 b3 b2 0.20fF
C13 vss a2 0.88fF
C14 a3 nm4 1.02fF
C15 a3 b2 0.20fF
C16 vss y 1.12fF
C17 b3 a2 0.21fF
C18 b3 nm1 0.00fF
C19 b2 nm4 0.19fF
C20 vss vdd 0.63fF
C21 a3 a2 0.20fF
C22 b3 y 0.56fF
C23 a3 nm1 0.01fF
C24 b3 vdd 0.64fF
C25 b2 nm8 0.01fF
C26 a2 nm4 0.40fF
C27 b2 a2 0.42fF
C28 a3 y 0.64fF
C29 b3 pm0 0.13fF
C30 a3 vdd 0.56fF
C31 y nm4 0.31fF
C32 a2 nm8 0.00fF
C33 b2 y 0.21fF
C34 a3 pm0 0.25fF
C35 nm4 vdd 0.19fF
C36 b2 vdd 0.36fF
C37 a2 y 0.48fF
.ends

.subckt c3_low_b a2 b2 y vdd vss
M1000 nm0 b2 vss vss CMOSN w=0.54u l=0.18u
+  ad=0.3888p pd=2.52u as=0.5346p ps=3.06u
M1001 y a2 vdd vdd CMOSP w=1.08u l=0.18u
+  ad=2.3328p pd=8.64u as=1.944p ps=5.76u
M1002 vdd b2 y vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1003 y a2 nm0 vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0p ps=0u
C0 b2 y 0.18fF
C1 nm0 b2 0.00fF
C2 a2 y 0.60fF
C3 nm0 a2 0.00fF
C4 vdd vss 0.51fF
C5 vdd b2 0.32fF
C6 vdd a2 0.32fF
C7 vdd y 0.67fF
C8 vss b2 1.07fF
C9 vss a2 0.90fF
C10 vss y 0.83fF
C11 b2 a2 0.35fF
.ends

.subckt changed_s3_high_b a b y vdd vss
M1000 y m vss vss CMOSN w=1.08u l=0.18u
+  ad=0.8748p pd=3.78u as=2.2275p ps=10.44u
M1001 ab b m vss CMOSN w=0.54u l=0.18u
+  ad=0.9477p pd=5.58u as=0.7776p ps=3.96u
M1002 ab bb m vdd CMOSP w=1.08u l=0.18u
+  ad=2.3166p pd=8.64u as=1.944p ps=5.76u
M1003 y m vdd vdd CMOSP w=2.16u l=0.18u
+  ad=2.1384p pd=6.3u as=5.265p ps=16.02u
M1004 m b a vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=1.2636p ps=4.5u
M1005 bb b vss vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0p ps=0u
M1006 m bb a vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0.5346p ps=3.06u
M1007 ab a vss vss CMOSN w=0.63u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1008 ab a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 bb b vdd vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=0p ps=0u
C0 m ab 0.46fF
C1 a bb 1.34fF
C2 vdd b 0.66fF
C3 m vdd 0.80fF
C4 y bb 0.19fF
C5 vss b 1.78fF
C6 a y 0.21fF
C7 m vss 1.39fF
C8 m b 0.97fF
C9 bb ab 0.38fF
C10 a ab 0.45fF
C11 bb vdd 0.58fF
C12 a vdd 0.70fF
C13 y ab 0.19fF
C14 bb vss 1.20fF
C15 y vdd 0.33fF
C16 a vss 1.73fF
C17 bb b 0.52fF
C18 m bb 0.56fF
C19 a b 0.45fF
C20 y vss 0.84fF
C21 a m 0.20fF
C22 ab vdd 1.45fF
C23 y b 0.23fF
C24 y m 0.42fF
C25 ab vss 1.85fF
C26 ab b 0.16fF
C27 vdd vss 0.97fF
.ends

.subckt lower_gb a1 b1 a0 b0 y vdd vss
M1000 vss b0 nm8 vss CMOSN w=0.72u l=0.18u
+  ad=1.0368p pd=4.32u as=0.5184p ps=2.88u
M1001 y a1 pm0 vdd CMOSP w=1.44u l=0.18u
+  ad=3.1104p pd=10.08u as=6.6096p ps=17.82u
M1002 pm0 b1 y vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1003 pm0 b0 vdd vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=4.2768p ps=11.7u
M1004 nm4 a1 y vss CMOSN w=0.72u l=0.18u
+  ad=1.7496p pd=7.74u as=1.62p ps=7.38u
M1005 nm1 b1 vss vss CMOSN w=0.72u l=0.18u
+  ad=0.5184p pd=2.88u as=0p ps=0u
M1006 pm5 b1 vdd vdd CMOSP w=1.44u l=0.18u
+  ad=1.296p pd=4.68u as=0p ps=0u
M1007 y b1 nm4 vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1008 vdd a0 pm0 vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 y a1 nm1 vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1010 pm0 a1 pm5 vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1011 nm8 a0 nm4 vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 b0 pm0 0.13fF
C1 a0 vdd 0.36fF
C2 pm0 a0 0.13fF
C3 y vdd 0.91fF
C4 vss b1 1.74fF
C5 pm0 y 0.11fF
C6 vss a1 1.57fF
C7 pm0 vdd 0.85fF
C8 vss nm4 0.91fF
C9 vss b0 1.43fF
C10 b1 a1 0.83fF
C11 b1 nm4 0.46fF
C12 b1 b0 0.20fF
C13 vss a0 0.88fF
C14 a1 nm4 1.02fF
C15 a1 b0 0.20fF
C16 vss y 1.12fF
C17 b1 a0 0.21fF
C18 b1 nm1 0.00fF
C19 b0 nm4 0.19fF
C20 vss vdd 0.63fF
C21 b1 y 0.56fF
C22 a1 a0 0.20fF
C23 b1 vdd 0.64fF
C24 a1 nm1 0.01fF
C25 b0 nm8 0.01fF
C26 a0 nm4 0.40fF
C27 b0 a0 0.42fF
C28 a1 y 0.64fF
C29 b1 pm0 0.13fF
C30 a1 vdd 0.56fF
C31 y nm4 0.31fF
C32 a0 nm8 0.00fF
C33 b0 y 0.21fF
C34 a1 pm0 0.25fF
C35 nm4 vdd 0.19fF
C36 b0 vdd 0.36fF
C37 a0 y 0.48fF
.ends

.subckt c3_high_b a2 b2 y vdd vss
M1000 y a2 vss vss CMOSN w=0.54u l=0.18u
+  ad=0.972p pd=5.76u as=0.7776p ps=3.96u
M1001 vss b2 y vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1002 pm0 b2 vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0.972p pd=3.96u as=1.2636p ps=4.5u
M1003 y a2 pm0 vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=0p ps=0u
C0 b2 y 0.37fF
C1 a2 y 0.38fF
C2 vdd vss 0.51fF
C3 vdd b2 0.32fF
C4 vdd a2 0.28fF
C5 vdd y 0.33fF
C6 vss b2 0.97fF
C7 vss a2 1.40fF
C8 b2 a2 0.29fF
C9 vss y 1.09fF
.ends

.subckt select_c4 d0 d1 sel y vdd vss
M1000 d1 sel x vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0.7776p ps=3.96u
M1001 d1 sb x vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=1.944p ps=5.76u
M1002 x sel d0 vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=1.2636p ps=4.5u
M1003 sb sel vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=1.3365p ps=6.66u
M1004 x sb d0 vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0.5346p ps=3.06u
M1005 y x vss vss CMOSN w=0.9u l=0.18u
+  ad=0.729p pd=3.42u as=0p ps=0u
M1006 y x vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.782p pd=5.58u as=3.159p ps=10.08u
M1007 sb sel vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=0p ps=0u
C0 x vdd 0.70fF
C1 d1 sb 0.23fF
C2 vss d0 0.69fF
C3 x vss 1.46fF
C4 y sb 0.19fF
C5 sel d0 0.32fF
C6 d1 y 0.11fF
C7 x sel 0.90fF
C8 sb vdd 0.58fF
C9 d1 vdd 0.56fF
C10 sb vss 1.21fF
C11 d1 vss 1.47fF
C12 y vdd 0.33fF
C13 sb sel 0.54fF
C14 d1 sel 0.35fF
C15 y vss 0.76fF
C16 sb d0 1.37fF
C17 x sb 0.62fF
C18 d1 d0 0.12fF
C19 y sel 0.23fF
C20 d1 x 0.83fF
C21 vdd vss 0.76fF
C22 y d0 0.11fF
C23 y x 0.46fF
C24 vdd sel 0.64fF
C25 vdd d0 0.32fF
C26 vss sel 1.84fF
.ends

.subckt low_cinb a y vdd vss
M1000 y a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=1.2474p pd=4.5u as=1.4742p ps=4.86u
M1001 y a vss vss CMOSN w=0.63u l=0.18u
+  ad=0.5103p pd=2.88u as=0.6237p ps=3.24u
C0 vdd a 0.32fF
C1 vdd y 0.33fF
C2 vss a 1.01fF
C3 vss y 0.69fF
C4 vdd vss 0.55fF
C5 a y 0.30fF
.ends

.subckt c4_high_b a3 b3 a2 b2 y vdd vss
M1000 pm0 a3 pm5 vdd CMOSP w=1.44u l=0.18u
+  ad=5.7024p pd=16.56u as=1.296p ps=4.68u
M1001 y a3 pm0 vdd CMOSP w=1.44u l=0.18u
+  ad=3.1104p pd=10.08u as=0p ps=0u
M1002 pm0 b3 y vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1003 vss a2 nm4 vss CMOSN w=0.72u l=0.18u
+  ad=1.7496p pd=7.74u as=2.0736p ps=8.64u
M1004 pm8 a2 pm0 vdd CMOSP w=1.44u l=0.18u
+  ad=1.296p pd=4.68u as=0p ps=0u
M1005 y b3 nm4 vss CMOSN w=0.72u l=0.18u
+  ad=1.62p pd=7.38u as=0p ps=0u
M1006 nm4 b2 vss vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1007 nm1 b3 vss vss CMOSN w=0.72u l=0.18u
+  ad=0.5184p pd=2.88u as=0p ps=0u
M1008 vdd b2 pm8 vdd CMOSP w=1.44u l=0.18u
+  ad=2.592p pd=6.48u as=0p ps=0u
M1009 pm5 b3 vdd vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1010 nm4 a3 y vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1011 y a3 nm1 vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 a2 pm0 0.13fF
C1 nm4 vdd 0.19fF
C2 b2 vdd 0.36fF
C3 pm0 b2 0.11fF
C4 y vdd 0.67fF
C5 vss b3 1.83fF
C6 pm0 y 0.28fF
C7 vss a3 1.67fF
C8 pm0 vdd 0.75fF
C9 b3 a3 0.83fF
C10 vss a2 1.09fF
C11 vss nm4 0.86fF
C12 b3 a2 0.21fF
C13 vss b2 1.23fF
C14 b3 nm4 0.35fF
C15 a3 a2 0.20fF
C16 b3 b2 0.41fF
C17 vss y 1.25fF
C18 b3 nm1 0.00fF
C19 vss vdd 0.61fF
C20 a3 nm4 0.41fF
C21 b3 y 0.67fF
C22 a3 b2 0.20fF
C23 b3 vdd 0.64fF
C24 a3 nm1 0.01fF
C25 a2 nm4 0.40fF
C26 a3 y 1.00fF
C27 a2 b2 0.44fF
C28 b3 pm0 0.13fF
C29 a3 vdd 0.56fF
C30 b2 nm4 0.44fF
C31 a2 y 0.20fF
C32 a3 pm0 0.25fF
C33 a2 vdd 0.28fF
C34 y nm4 0.29fF
C35 b2 y 0.21fF
.ends

.subckt cs24_comb a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss
Xparity3_b a3 b3 p3b vdd vss parity3_b
Xsum_s0 p0 cin s0 vdd vss sum_s0
Xsum_s1 p1 c1b s1 vdd vss sum_s1
Xselect_s2 p2b p2 c2 s2 vdd vss select_s2
Xselect_s3 s3_low_b s3_high_b c2 s3 vdd vss select_s3
Xp2_complement p2 p2b vdd vss p2_complement
Xlower_pb a1 b1 a0 b0 lower_pb vdd vss lower_pb
Xp0 a0 b0 p0 vdd vss p_tg_xor_buf_compact_routefix
Xlower_c1 a0 b0 cin c1b vdd vss lower_c1
Xlower_c2 lower_pb cinb lower_gb c2 vdd vss lower_c2
Xp1 a1 b1 p1 vdd vss p_tg_xor_buf_compact_routefix
Xs3_low_b p3b c3_low_b s3_low_b vdd vss changed_s3_low_b
Xp2 a2 b2 p2 vdd vss p_tg_xor_buf_compact_routefix
Xc4_low_b a3 b3 a2 b2 c4_low_b vdd vss c4_low_b
Xc3_low_b a2 b2 c3_low_b vdd vss c3_low_b
Xs3_high_b p3b c3_high_b s3_high_b vdd vss changed_s3_high_b
Xlower_gb a1 b1 a0 b0 lower_gb vdd vss lower_gb
Xc3_high_b a2 b2 c3_high_b vdd vss c3_high_b
Xselect_c4 c4_low_b c4_high_b c2 c4 vdd vss select_c4
Xlow_cinb cin cinb vdd vss low_cinb
Xc4_high_b a3 b3 a2 b2 c4_high_b vdd vss c4_high_b
C0 c4_high_b s0 0.11fF
C1 s3_high_b s3 0.21fF
C2 c4_high_b vss 0.35fF
C3 p3b c4_high_b 0.11fF
C4 s0 p0 0.21fF
C5 c3_high_b b2 0.21fF
C6 p0 vss 0.56fF
C7 s1 s2 0.11fF
C8 c2 vdd 1.12fF
C9 c4_low_b vdd 0.38fF
C10 cinb s2 0.11fF
C11 b1 vdd 0.24fF
C12 lower_pb b0 0.21fF
C13 vdd a3 0.87fF
C14 s1 b0 0.11fF
C15 s3 c3_low_b 0.21fF
C16 lower_gb a2 0.21fF
C17 a1 a0 0.21fF
C18 s0 a0 0.11fF
C19 vss a0 0.56fF
C20 s1 s3 0.11fF
C21 s1 p2b 0.21fF
C22 cinb s3 0.11fF
C23 lower_pb cin 0.42fF
C24 s1 cin 0.32fF
C25 c4_high_b vdd 0.35fF
C26 s3_high_b s0 0.11fF
C27 cinb cin 0.21fF
C28 s3_high_b vss 0.24fF
C29 p0 vdd 0.56fF
C30 b3 c4 0.11fF
C31 s1 p2 0.21fF
C32 p1 a0 0.11fF
C33 c2 a2 0.42fF
C34 s3_low_b s3_high_b 0.11fF
C35 c4_low_b a2 0.32fF
C36 lower_gb a3 0.21fF
C37 b3 b2 0.42fF
C38 a2 b1 0.21fF
C39 s0 c3_low_b 0.21fF
C40 vss c3_low_b 0.42fF
C41 a2 a3 0.42fF
C42 p3b c3_low_b 0.21fF
C43 a1 lower_pb 0.11fF
C44 a0 vdd 0.65fF
C45 s1 a1 0.11fF
C46 lower_pb vss 1.63fF
C47 s1 s0 0.11fF
C48 s1 vss 1.26fF
C49 s3_low_b c3_low_b 0.11fF
C50 c4 b2 0.32fF
C51 p3b s1 0.11fF
C52 b3 s2 0.11fF
C53 cinb s0 0.11fF
C54 c2 c4_low_b 0.21fF
C55 cinb vss 0.30fF
C56 s3_high_b vdd 0.40fF
C57 lower_gb p0 0.11fF
C58 c2 a3 0.21fF
C59 c4_high_b a2 0.21fF
C60 s1 s3_low_b 0.21fF
C61 c3_high_b vss 0.28fF
C62 b3 b0 0.11fF
C63 c4_low_b a3 0.21fF
C64 c3_high_b p3b 0.11fF
C65 p0 a2 0.11fF
C66 s2 c4 0.21fF
C67 b1 a3 0.21fF
C68 c1b a0 0.11fF
C69 s1 p1 0.32fF
C70 b3 s3 0.11fF
C71 c3_low_b vdd 0.42fF
C72 s2 b2 0.21fF
C73 c4 b0 0.11fF
C74 c4_high_b c2 0.11fF
C75 lower_gb a0 0.21fF
C76 lower_pb vdd 0.55fF
C77 c2 p0 0.21fF
C78 s1 vdd 1.26fF
C79 a2 a0 0.11fF
C80 b2 b0 0.11fF
C81 s3 c4 0.21fF
C82 c4 p2b 0.21fF
C83 cinb vdd 0.42fF
C84 c4_high_b a3 0.11fF
C85 p0 a3 0.11fF
C86 c4 cin 0.32fF
C87 c3_high_b vdd 0.28fF
C88 s3 b2 0.21fF
C89 s3_high_b a2 0.11fF
C90 s2 b0 0.11fF
C91 c4 p2 0.21fF
C92 s1 c1b 0.32fF
C93 b3 a1 0.11fF
C94 b3 s0 0.11fF
C95 b3 vss 0.87fF
C96 a0 b1 0.21fF
C97 s2 s3 0.11fF
C98 s2 p2b 0.32fF
C99 b3 p3b 0.21fF
C100 a0 a3 0.11fF
C101 a2 c3_low_b 0.21fF
C102 s3_high_b c2 0.32fF
C103 lower_gb lower_pb 0.11fF
C104 s2 cin 0.32fF
C105 c4 a1 0.11fF
C106 s3 b0 0.11fF
C107 lower_pb a2 0.21fF
C108 c4 s0 0.21fF
C109 lower_gb cinb 0.11fF
C110 c4 vss 1.30fF
C111 s1 a2 0.21fF
C112 p3b c4 0.21fF
C113 s2 p2 0.32fF
C114 cin b0 0.21fF
C115 cinb a2 0.11fF
C116 a1 b2 0.11fF
C117 s3 p2b 0.21fF
C118 s0 b2 0.21fF
C119 s3_low_b c4 0.21fF
C120 b2 vss 1.54fF
C121 c3_high_b a2 0.21fF
C122 p3b b2 0.42fF
C123 s3 cin 0.32fF
C124 p1 c4 0.21fF
C125 c3_low_b a3 0.11fF
C126 s1 c2 0.21fF
C127 b3 vdd 0.87fF
C128 s2 a1 0.11fF
C129 lower_pb b1 0.11fF
C130 s2 s0 0.11fF
C131 s3 p2 0.21fF
C132 p2b p2 0.21fF
C133 s1 b1 0.11fF
C134 s2 vss 1.26fF
C135 lower_pb a3 0.21fF
C136 p3b s2 0.11fF
C137 s1 a3 0.11fF
C138 c3_high_b c2 0.38fF
C139 cinb a3 0.11fF
C140 a1 b0 0.21fF
C141 s0 b0 0.11fF
C142 c4 vdd 1.30fF
C143 vss b0 0.56fF
C144 s2 s3_low_b 0.21fF
C145 c4_high_b c3_low_b 0.11fF
C146 s2 p1 0.21fF
C147 s3 a1 0.11fF
C148 s3 s0 0.11fF
C149 s0 p2b 0.21fF
C150 b2 vdd 1.54fF
C151 s3 vss 1.26fF
C152 p2b vss 0.32fF
C153 p3b s3 0.11fF
C154 s1 c4_high_b 0.11fF
C155 lower_pb p0 0.11fF
C156 a1 cin 0.11fF
C157 s0 cin 0.42fF
C158 s1 p0 0.11fF
C159 cin vss 1.15fF
C160 p1 b0 0.11fF
C161 b3 lower_gb 0.21fF
C162 cinb p0 0.11fF
C163 c4 c1b 0.21fF
C164 s3_low_b s3 0.32fF
C165 s0 p2 0.21fF
C166 s2 vdd 1.26fF
C167 b3 a2 0.42fF
C168 p2 vss 0.56fF
C169 p1 s3 0.21fF
C170 p1 cin 0.11fF
C171 b0 vdd 0.56fF
C172 lower_pb a0 0.21fF
C173 s1 a0 0.11fF
C174 c4 a2 0.32fF
C175 lower_gb b2 0.21fF
C176 s0 a1 0.11fF
C177 b3 c2 0.21fF
C178 s3 vdd 1.26fF
C179 s2 c1b 0.21fF
C180 a1 vss 0.24fF
C181 p2b vdd 0.32fF
C182 s0 vss 1.26fF
C183 b3 c4_low_b 0.21fF
C184 p3b s0 0.11fF
C185 s1 s3_high_b 0.11fF
C186 p3b vss 0.70fF
C187 b2 a2 0.78fF
C188 b3 b1 0.11fF
C189 cin vdd 1.15fF
C190 b3 a3 0.42fF
C191 c1b b0 0.11fF
C192 s3_low_b s0 0.21fF
C193 c4 c2 0.32fF
C194 s3_low_b vss 0.32fF
C195 p3b s3_low_b 0.11fF
C196 p2 vdd 0.56fF
C197 p1 a1 0.11fF
C198 c4 b1 0.11fF
C199 p1 s0 0.21fF
C200 s2 a2 0.21fF
C201 p1 vss 0.32fF
C202 s3 c1b 0.21fF
C203 s1 c3_low_b 0.21fF
C204 c4 a3 0.11fF
C205 c2 b2 0.42fF
C206 lower_gb b0 0.21fF
C207 c4_low_b b2 0.32fF
C208 b3 c4_high_b 0.11fF
C209 cin c1b 0.11fF
C210 a2 b0 0.32fF
C211 b2 b1 0.11fF
C212 b3 p0 0.11fF
C213 b2 a3 0.32fF
C214 cinb s1 0.11fF
C215 a1 vdd 0.33fF
C216 s0 vdd 1.26fF
C217 s2 c2 0.32fF
C218 vss vdd 7.89fF
C219 p3b vdd 0.70fF
C220 s3 a2 0.21fF
C221 lower_gb cin 0.42fF
C222 c4 c4_high_b 0.11fF
C223 s2 b1 0.11fF
C224 c4 p0 0.11fF
C225 s2 a3 0.11fF
C226 s3_low_b vdd 0.32fF
C227 c4_high_b b2 0.21fF
C228 b3 a0 0.11fF
C229 b0 b1 0.21fF
C230 p1 vdd 0.32fF
C231 p0 b2 0.11fF
C232 s0 c1b 0.21fF
C233 b0 a3 0.32fF
C234 s3 c2 0.32fF
C235 c1b vss 0.32fF
C236 c2 p2b 0.11fF
C237 s3 b1 0.11fF
C238 c2 cin 0.21fF
C239 s2 c4_high_b 0.11fF
C240 c4 a0 0.11fF
C241 s3 a3 0.11fF
C242 s2 p0 0.11fF
C243 cin b1 0.11fF
C244 lower_gb vss 0.63fF
C245 c2 p2 0.21fF
C246 a1 a2 0.11fF
C247 s0 a2 0.21fF
C248 p1 c1b 0.21fF
C249 s3_high_b c4 0.11fF
C250 a2 vss 1.54fF
C251 b2 a0 0.11fF
C252 p3b a2 0.42fF
C253 b3 c3_low_b 0.11fF
C254 s3 c4_high_b 0.11fF
C255 s3_high_b b2 0.11fF
C256 b3 lower_pb 0.21fF
C257 s3 p0 0.11fF
C258 b3 s1 0.11fF
C259 s2 a0 0.11fF
C260 c1b vdd 0.32fF
C261 c2 s0 0.21fF
C262 b3 cinb 0.11fF
C263 c4 c3_low_b 0.32fF
C264 c2 vss 1.12fF
C265 p0 cin 0.32fF
C266 p3b c2 0.23fF
C267 c4_low_b vss 0.38fF
C268 a1 b1 0.53fF
C269 s0 b1 0.11fF
C270 p3b c4_low_b 0.21fF
C271 vss b1 0.24fF
C272 s2 s3_high_b 0.11fF
C273 a0 b0 0.57fF
C274 a1 a3 0.11fF
C275 s0 a3 0.11fF
C276 vss a3 0.87fF
C277 s1 c4 0.21fF
C278 b2 c3_low_b 0.21fF
C279 lower_gb vdd 0.59fF
C280 p3b a3 0.21fF
C281 s3_low_b c2 0.11fF
C282 cinb c4 0.11fF
C283 a2 vdd 1.63fF
C284 s3 a0 0.11fF
C285 lower_pb b2 0.21fF
C286 s1 b2 0.21fF
C287 cin a0 0.21fF
C288 cinb b2 0.11fF
C289 p1 b1 0.11fF
C290 s2 c3_low_b 0.21fF
.ends

.subckt cs24_sequential_routed in_a0 in_a1 in_a2 in_a3 in_b0 in_b1 in_b2 in_b3 in_cin
+ clk reg_s0 reg_s1 reg_s2 reg_s3 reg_c4 vdd vss
Xcapture_s0 core__s0 clk reg_s0 vdd vss dff_tg
Xcapture_s1 core__s1 clk reg_s1 vdd vss dff_tg
Xcapture_s2 core__s2 clk reg_s2 vdd vss dff_tg
Xcapture_s3 core__s3 clk reg_s3 vdd vss dff_tg
Xlaunch_b0 in_b0 clk core__b0 vdd vss launch_b0__m launch_b0__s launch_b0__clkb launch_b0__mb
+ dff_cin
Xlaunch_a0 in_a0 clk core__a0 vdd vss dff_tg
Xlaunch_b1 in_b1 clk core__b1 vdd vss launch_b1__m launch_b1__s launch_b1__clkb launch_b1__mb
+ dff_cin
Xlaunch_a1 in_a1 clk core__a1 vdd vss dff_tg
Xlaunch_b2 in_b2 clk core__b2 vdd vss launch_b2__m launch_b2__s launch_b2__clkb launch_b2__mb
+ dff_cin
Xlaunch_a2 in_a2 clk core__a2 vdd vss dff_tg
Xlaunch_b3 in_b3 clk core__b3 vdd vss launch_b3__m launch_b3__s launch_b3__clkb launch_b3__mb
+ dff_cin
Xlaunch_a3 in_a3 clk core__a3 vdd vss dff_tg
Xcapture_c4 core__c4 clk reg_c4 vdd vss dff_tg
Xcore core__a0 core__a1 core__a2 core__a3 core__b0 core__b1 core__b2 core__b3 core__cin core__s0
+ core__s1 core__s2 core__s3 core__c4 vdd vss cs24_comb
Xlaunch_cin in_cin clk core__cin vdd vss launch_cin__m launch_cin__s launch_cin__clkb
+ launch_cin__mb dff_cin
C0 core__cin core__a2 0.11fF
C1 core__c4 clk 0.87fF
C2 core__cin core__b3 0.97fF
C3 launch_b0__s core__b2 0.03fF
C4 core__a1 clk 0.28fF
C5 core__s3 vss 0.14fF
C6 core__a0 launch_b1__s 0.17fF
C7 core__cin launch_b0__s 0.13fF
C8 in_b0 clk 0.03fF
C9 vdd core__s3 0.14fF
C10 core__a0 vss 0.28fF
C11 core__b1 core__a1 0.11fF
C12 core__b2 core__a1 0.11fF
C13 vss core__a2 0.28fF
C14 clk core__s0 0.14fF
C15 core__b3 vss 1.52fF
C16 core__a0 vdd 0.28fF
C17 core__cin core__a1 0.11fF
C18 core__a2 core__a3 0.44fF
C19 core__b3 core__a3 0.11fF
C20 vdd core__a2 0.28fF
C21 core__c4 core__s2 0.11fF
C22 vdd core__b3 0.35fF
C23 in_b0 core__cin 0.08fF
C24 core__s1 clk 0.14fF
C25 launch_b1__s core__a1 0.84fF
C26 launch_b0__m core__b3 0.08fF
C27 vdd in_b2 -0.01fF
C28 core__b0 clk 0.37fF
C29 vss core__a1 0.28fF
C30 vdd in_b1 -0.01fF
C31 core__s2 core__s0 0.11fF
C32 core__b0 core__b1 0.11fF
C33 in_cin clk 0.03fF
C34 core__b2 core__b0 0.11fF
C35 vdd core__a1 0.28fF
C36 vdd in_b0 -0.01fF
C37 core__cin core__b0 0.19fF
C38 core__a0 core__b3 0.11fF
C39 vss core__s0 0.14fF
C40 core__s1 core__s2 0.12fF
C41 core__b3 core__a2 0.11fF
C42 vdd core__s0 0.14fF
C43 in_b3 clk 0.03fF
C44 core__c4 core__s3 0.68fF
C45 core__b1 clk 0.04fF
C46 launch_b0__clkb core__b2 0.03fF
C47 core__s1 vss 0.14fF
C48 core__b2 clk 0.44fF
C49 core__b3 launch_b0__s 0.08fF
C50 vss core__b0 0.28fF
C51 core__cin launch_b0__clkb 0.13fF
C52 core__cin clk 1.55fF
C53 vdd core__s1 0.14fF
C54 core__a0 core__a1 1.07fF
C55 core__b0 core__a3 0.19fF
C56 vdd core__b0 0.35fF
C57 core__a2 core__a1 0.76fF
C58 core__s2 clk 0.14fF
C59 core__b3 core__a1 0.11fF
C60 core__s3 core__s0 0.11fF
C61 core__cin core__b2 0.21fF
C62 vdd in_cin -0.01fF
C63 vss clk 2.07fF
C64 core__s1 core__s3 0.11fF
C65 clk core__a3 0.28fF
C66 vdd clk 9.90fF
C67 vss core__b1 0.24fF
C68 vss core__b2 0.28fF
C69 core__b1 core__a3 0.11fF
C70 in_b3 vdd -0.01fF
C71 core__b2 core__a3 0.11fF
C72 vdd core__b1 0.14fF
C73 core__cin vss 1.43fF
C74 vdd core__b2 0.35fF
C75 core__b3 core__b0 0.11fF
C76 core__cin core__a3 0.11fF
C77 core__c4 core__s0 0.11fF
C78 vdd core__cin 0.21fF
C79 vss core__s2 0.14fF
C80 launch_b0__m core__b2 0.03fF
C81 core__s3 clk 0.14fF
C82 launch_b0__m core__cin 0.03fF
C83 vdd core__s2 0.14fF
C84 core__c4 core__s1 0.11fF
C85 core__a0 clk 0.28fF
C86 core__a2 clk 0.28fF
C87 core__b3 launch_b0__clkb 0.08fF
C88 vss core__a3 0.28fF
C89 core__b3 clk 0.53fF
C90 vdd vss 10.50fF
C91 core__a0 launch_b1__mb 0.54fF
C92 core__a0 core__b1 0.11fF
C93 launch_b0__mb core__cin 0.09fF
C94 core__a0 core__b2 0.11fF
C95 vdd core__a3 0.28fF
C96 clk in_b2 0.03fF
C97 core__a2 core__b1 0.11fF
C98 core__b2 core__a2 0.11fF
C99 core__s1 core__s0 0.17fF
C100 core__b3 core__b2 0.66fF
C101 core__s3 core__s2 0.36fF
C102 core__a0 core__cin 0.11fF
C103 in_b1 clk 0.03fF
.ends

