* NGSPICE file created from cs8_direct.ext - technology: scmos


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
C0 ab a 0.47fF
C1 bb b 1.48fF
C2 y a 0.21fF
C3 x ab 0.56fF
C4 ab vdd 0.90fF
C5 vss b 1.65fF
C6 bb vss 1.41fF
C7 x y 0.42fF
C8 vdd y 0.33fF
C9 x a 0.95fF
C10 vdd a 0.66fF
C11 ab b 0.93fF
C12 ab bb 0.35fF
C13 x vdd 0.70fF
C14 y b 0.23fF
C15 ab vss 1.62fF
C16 bb y 0.19fF
C17 a b 0.45fF
C18 bb a 0.32fF
C19 vss y 0.85fF
C20 vdd b 0.70fF
C21 vss a 1.82fF
C22 x bb 0.43fF
C23 bb vdd 0.82fF
C24 x vss 1.38fF
C25 ab y 0.19fF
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
C0 y b 0.23fF
C1 ab vss 1.65fF
C2 bb y 0.09fF
C3 bb b 0.90fF
C4 a vss 2.30fF
C5 vdd y 0.33fF
C6 ab m 0.82fF
C7 vdd b 1.01fF
C8 bb vdd 0.30fF
C9 m a 0.36fF
C10 mb vss 1.91fF
C11 m vss 1.46fF
C12 ab y 0.19fF
C13 ab b 0.46fF
C14 ab bb 0.16fF
C15 a y 0.21fF
C16 mb m 0.81fF
C17 y vss 0.96fF
C18 a b 0.59fF
C19 ab vdd 0.93fF
C20 bb a 0.21fF
C21 vss b 2.06fF
C22 bb vss 0.45fF
C23 mb y 0.42fF
C24 vdd a 0.68fF
C25 m y 0.19fF
C26 m b 0.34fF
C27 vdd vss 1.18fF
C28 mb vdd 1.51fF
C29 ab a 0.39fF
C30 m vdd 0.72fF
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
C0 sb d0 1.37fF
C1 vdd d1 0.56fF
C2 y d0 0.11fF
C3 x sb 0.62fF
C4 sb vss 1.21fF
C5 sel d1 0.35fF
C6 vdd sel 0.64fF
C7 x y 0.46fF
C8 vss y 0.76fF
C9 vss d0 0.69fF
C10 sb d1 0.23fF
C11 sb vdd 0.58fF
C12 x vss 1.46fF
C13 y d1 0.11fF
C14 sb sel 0.54fF
C15 vdd y 0.33fF
C16 d0 d1 0.12fF
C17 vdd d0 0.32fF
C18 sel y 0.23fF
C19 x d1 0.83fF
C20 sel d0 0.32fF
C21 vss d1 1.47fF
C22 x vdd 0.70fF
C23 vdd vss 0.76fF
C24 x sel 0.90fF
C25 sb y 0.19fF
C26 vss sel 1.84fF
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
C0 ab b 0.46fF
C1 bb a 0.21fF
C2 y b 0.23fF
C3 m ab 0.80fF
C4 ab vdd 0.90fF
C5 vss a 2.30fF
C6 bb vss 0.45fF
C7 m y 0.42fF
C8 vdd y 0.33fF
C9 m b 0.34fF
C10 vdd b 0.97fF
C11 ab a 0.37fF
C12 ab bb 0.14fF
C13 m vdd 0.70fF
C14 y a 0.21fF
C15 ab vss 1.65fF
C16 bb y 0.09fF
C17 b a 0.57fF
C18 bb b 0.88fF
C19 vss y 0.86fF
C20 m a 0.34fF
C21 vdd a 0.66fF
C22 vss b 2.06fF
C23 bb vdd 0.30fF
C24 m vss 1.42fF
C25 ab y 0.19fF
C26 vdd vss 0.97fF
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
C0 sb d0 1.37fF
C1 vdd d1 0.56fF
C2 y d0 0.11fF
C3 x sb 0.62fF
C4 sb vss 1.21fF
C5 sel d1 0.35fF
C6 vdd sel 0.64fF
C7 x y 0.46fF
C8 vss y 0.76fF
C9 vss d0 0.69fF
C10 sb d1 0.23fF
C11 sb vdd 0.58fF
C12 x vss 1.46fF
C13 y d1 0.11fF
C14 sb sel 0.54fF
C15 vdd y 0.33fF
C16 d0 d1 0.12fF
C17 vdd d0 0.32fF
C18 sel y 0.23fF
C19 x d1 0.83fF
C20 sel d0 0.32fF
C21 vss d1 1.47fF
C22 x vdd 0.70fF
C23 vdd vss 0.76fF
C24 x sel 0.90fF
C25 sb y 0.19fF
C26 vss sel 1.84fF
.ends

.subckt p2_complement a y vdd vss
M1000 y a vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=1.053p ps=4.14u
M1001 y a vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=0.4455p ps=2.88u
C0 vdd vss 0.55fF
C1 vss y 0.70fF
C2 vss a 1.03fF
C3 vdd y 0.33fF
C4 vdd a 0.32fF
C5 a y 0.30fF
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
C0 cin b0 0.21fF
C1 nm4 cin 0.40fF
C2 cin y 0.21fF
C3 nm4 b0 0.46fF
C4 b0 y 0.56fF
C5 nm4 y 0.31fF
C6 a0 vss 1.59fF
C7 vdd cin 0.36fF
C8 vdd b0 0.64fF
C9 nm4 vdd 0.19fF
C10 vdd y 0.67fF
C11 pm0 a0 0.25fF
C12 nm1 a0 0.00fF
C13 a0 cin 0.20fF
C14 a0 b0 0.81fF
C15 cin vss 1.10fF
C16 nm4 a0 0.94fF
C17 a0 y 0.64fF
C18 vss b0 1.76fF
C19 nm4 vss 0.93fF
C20 vss y 1.14fF
C21 pm0 cin 0.13fF
C22 vdd a0 0.56fF
C23 pm0 b0 0.13fF
C24 nm1 b0 0.00fF
C25 vdd vss 0.51fF
C26 pm0 y 0.28fF
C27 pm0 vdd 0.75fF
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
C0 x B 0.96fF
C1 VDD P 1.37fF
C2 ab x 0.73fF
C3 x VSS 2.78fF
C4 A P 0.19fF
C5 VDD A 3.32fF
C6 ab B 1.33fF
C7 VSS B 1.44fF
C8 x P 1.56fF
C9 x VDD 4.31fF
C10 ab VSS 1.06fF
C11 x A 0.79fF
C12 B P 0.19fF
C13 VDD B 2.60fF
C14 ab P 0.72fF
C15 VSS P 0.84fF
C16 A B 1.53fF
C17 ab VDD 2.67fF
C18 VDD VSS 4.46fF
C19 ab A 0.74fF
C20 VSS A 2.35fF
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
C0 a1 b0 0.50fF
C1 nm0 a1 0.41fF
C2 a1 y 0.50fF
C3 nm0 b0 0.89fF
C4 b0 y 0.31fF
C5 nm0 y 0.73fF
C6 b1 a0 0.12fF
C7 vss a1 0.79fF
C8 vss b0 1.04fF
C9 nm0 vss 1.39fF
C10 vss y 1.36fF
C11 vdd b1 0.34fF
C12 vdd a0 0.28fF
C13 b1 a1 0.34fF
C14 a1 a0 0.11fF
C15 b1 b0 0.11fF
C16 nm0 b1 0.50fF
C17 b1 y 0.46fF
C18 a0 b0 0.42fF
C19 nm0 a0 0.40fF
C20 a0 y 0.38fF
C21 vdd a1 0.28fF
C22 vss b1 0.79fF
C23 vdd b0 0.34fF
C24 vss a0 1.09fF
C25 nm0 vdd 0.39fF
C26 vdd y 0.67fF
C27 vdd vss 0.51fF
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
C0 bb b 0.52fF
C1 ab a 0.45fF
C2 y b 0.23fF
C3 m bb 0.56fF
C4 bb vdd 0.58fF
C5 vss a 1.73fF
C6 ab vss 1.85fF
C7 m y 0.42fF
C8 vdd y 0.33fF
C9 m b 0.97fF
C10 vdd b 0.66fF
C11 bb a 1.34fF
C12 bb ab 0.38fF
C13 m vdd 0.80fF
C14 y a 0.21fF
C15 bb vss 1.20fF
C16 ab y 0.19fF
C17 b a 0.45fF
C18 ab b 0.16fF
C19 vss y 0.84fF
C20 m a 0.20fF
C21 vdd a 0.70fF
C22 vss b 1.78fF
C23 m ab 0.46fF
C24 ab vdd 1.45fF
C25 m vss 1.39fF
C26 bb y 0.19fF
C27 vdd vss 0.97fF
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
C0 nm0 cinb 0.36fF
C1 vdd lower_pb 0.28fF
C2 y cinb 0.63fF
C3 nm0 vss 0.88fF
C4 lower_gb lower_pb 0.11fF
C5 vdd lower_gb 0.34fF
C6 vss y 1.54fF
C7 vss cinb 0.76fF
C8 nm0 lower_pb 0.32fF
C9 nm0 vdd 0.49fF
C10 y lower_pb 0.50fF
C11 nm0 lower_gb 0.30fF
C12 vdd y 0.67fF
C13 cinb lower_pb 0.32fF
C14 vdd cinb 0.34fF
C15 lower_gb y 0.39fF
C16 vss lower_pb 0.90fF
C17 lower_gb cinb 0.12fF
C18 vdd vss 0.51fF
C19 nm0 y 0.20fF
C20 vss lower_gb 1.07fF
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
C0 a3 vss 1.57fF
C1 vdd a2 0.36fF
C2 nm4 a3 1.02fF
C3 a3 b2 0.20fF
C4 y vdd 0.91fF
C5 nm4 vss 0.91fF
C6 vss b2 1.43fF
C7 nm4 b2 0.19fF
C8 b3 vdd 0.64fF
C9 pm0 a2 0.13fF
C10 nm1 a3 0.01fF
C11 nm8 a2 0.00fF
C12 y pm0 0.11fF
C13 pm0 b3 0.13fF
C14 pm0 vdd 0.85fF
C15 a3 a2 0.20fF
C16 y a3 0.64fF
C17 vss a2 0.88fF
C18 nm4 a2 0.40fF
C19 y vss 1.12fF
C20 b2 a2 0.42fF
C21 b3 a3 0.83fF
C22 y nm4 0.31fF
C23 y b2 0.21fF
C24 b3 vss 1.74fF
C25 a3 vdd 0.56fF
C26 nm4 b3 0.46fF
C27 b3 b2 0.20fF
C28 vdd vss 0.63fF
C29 nm4 vdd 0.19fF
C30 vdd b2 0.36fF
C31 pm0 a3 0.25fF
C32 nm1 b3 0.00fF
C33 pm0 b2 0.13fF
C34 nm8 b2 0.01fF
C35 y a2 0.48fF
C36 b3 a2 0.21fF
C37 y b3 0.56fF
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
C0 vdd y 0.67fF
C1 vdd b2 0.32fF
C2 vss a2 0.90fF
C3 b2 y 0.18fF
C4 vdd vss 0.51fF
C5 nm0 b2 0.00fF
C6 vdd a2 0.32fF
C7 vss y 0.83fF
C8 a2 y 0.60fF
C9 vss b2 1.07fF
C10 nm0 a2 0.00fF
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
C0 bb b 0.52fF
C1 ab a 0.45fF
C2 y b 0.23fF
C3 m bb 0.56fF
C4 bb vdd 0.58fF
C5 vss a 1.73fF
C6 ab vss 1.85fF
C7 m y 0.42fF
C8 vdd y 0.33fF
C9 m b 0.97fF
C10 vdd b 0.66fF
C11 bb a 1.34fF
C12 bb ab 0.38fF
C13 m vdd 0.80fF
C14 y a 0.21fF
C15 bb vss 1.20fF
C16 ab y 0.19fF
C17 b a 0.45fF
C18 ab b 0.16fF
C19 vss y 0.84fF
C20 m a 0.20fF
C21 vdd a 0.70fF
C22 vss b 1.78fF
C23 m ab 0.46fF
C24 ab vdd 1.45fF
C25 m vss 1.39fF
C26 bb y 0.19fF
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
C0 a1 vss 1.57fF
C1 vdd a0 0.36fF
C2 nm4 a1 1.02fF
C3 a1 b0 0.20fF
C4 y vdd 0.91fF
C5 nm4 vss 0.91fF
C6 vss b0 1.43fF
C7 nm4 b0 0.19fF
C8 b1 vdd 0.64fF
C9 pm0 a0 0.13fF
C10 nm1 a1 0.01fF
C11 nm8 a0 0.00fF
C12 y pm0 0.11fF
C13 pm0 b1 0.13fF
C14 pm0 vdd 0.85fF
C15 a1 a0 0.20fF
C16 y a1 0.64fF
C17 vss a0 0.88fF
C18 nm4 a0 0.40fF
C19 y vss 1.12fF
C20 b0 a0 0.42fF
C21 b1 a1 0.83fF
C22 y nm4 0.31fF
C23 y b0 0.21fF
C24 b1 vss 1.74fF
C25 a1 vdd 0.56fF
C26 nm4 b1 0.46fF
C27 b1 b0 0.20fF
C28 vdd vss 0.63fF
C29 nm4 vdd 0.19fF
C30 vdd b0 0.36fF
C31 pm0 a1 0.25fF
C32 nm1 b1 0.00fF
C33 pm0 b0 0.13fF
C34 nm8 b0 0.01fF
C35 y a0 0.48fF
C36 b1 a0 0.21fF
C37 y b1 0.56fF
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
C0 vdd y 0.33fF
C1 vdd b2 0.32fF
C2 vss a2 1.40fF
C3 b2 y 0.37fF
C4 vdd vss 0.51fF
C5 vdd a2 0.28fF
C6 vss y 1.09fF
C7 a2 y 0.38fF
C8 vss b2 0.97fF
C9 b2 a2 0.29fF
.ends

.subckt low_cinb a y vdd vss
M1000 y a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=1.2474p pd=4.5u as=1.4742p ps=4.86u
M1001 y a vss vss CMOSN w=0.63u l=0.18u
+  ad=0.5103p pd=2.88u as=0.6237p ps=3.24u
C0 vdd vss 0.55fF
C1 vss y 0.69fF
C2 vss a 1.01fF
C3 vdd y 0.33fF
C4 vdd a 0.32fF
C5 a y 0.30fF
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
C0 sb d0 1.37fF
C1 vdd d1 0.56fF
C2 y d0 0.11fF
C3 x sb 0.62fF
C4 sb vss 1.21fF
C5 sel d1 0.35fF
C6 vdd sel 0.64fF
C7 x y 0.46fF
C8 vss y 0.76fF
C9 vss d0 0.69fF
C10 sb d1 0.23fF
C11 sb vdd 0.58fF
C12 x vss 1.46fF
C13 y d1 0.11fF
C14 sb sel 0.54fF
C15 vdd y 0.33fF
C16 d0 d1 0.12fF
C17 vdd d0 0.32fF
C18 sel y 0.23fF
C19 x d1 0.83fF
C20 sel d0 0.32fF
C21 vss d1 1.47fF
C22 x vdd 0.70fF
C23 vdd vss 0.76fF
C24 x sel 0.90fF
C25 sb y 0.19fF
C26 vss sel 1.84fF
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
C0 a3 vss 1.67fF
C1 vdd b2 0.36fF
C2 a3 a2 0.20fF
C3 y vdd 0.67fF
C4 vss a2 1.09fF
C5 b3 vdd 0.64fF
C6 pm0 b2 0.11fF
C7 nm1 a3 0.01fF
C8 nm4 b2 0.44fF
C9 y pm0 0.28fF
C10 y nm4 0.29fF
C11 pm0 b3 0.13fF
C12 nm4 b3 0.35fF
C13 pm0 vdd 0.75fF
C14 nm4 vdd 0.19fF
C15 a3 b2 0.20fF
C16 y a3 1.00fF
C17 vss b2 1.23fF
C18 y vss 1.25fF
C19 a2 b2 0.44fF
C20 b3 a3 0.83fF
C21 y a2 0.20fF
C22 b3 vss 1.83fF
C23 a3 vdd 0.56fF
C24 b3 a2 0.21fF
C25 vdd vss 0.61fF
C26 vdd a2 0.28fF
C27 pm0 a3 0.25fF
C28 nm4 a3 0.41fF
C29 nm1 b3 0.00fF
C30 nm4 vss 0.86fF
C31 pm0 a2 0.13fF
C32 nm4 a2 0.40fF
C33 y b2 0.21fF
C34 b3 b2 0.41fF
C35 y b3 0.67fF
.ends

.subckt cs24_comb a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss
Xparity3_b a3 b3 p3b vdd vss parity3_b
Xsum_s0 p0 cin s0 vdd vss sum_s0
Xselect_s2 p2b p2 c2 s2 vdd vss select_s2
Xsum_s1 p1 c1b s1 vdd vss sum_s1
Xselect_s3 s3_low_b s3_high_b c2 s3 vdd vss select_s3
Xp2_complement p2 p2b vdd vss p2_complement
Xlower_c1 a0 b0 cin c1b vdd vss lower_c1
Xp0 a0 b0 p0 vdd vss p_tg_xor_buf_compact_routefix
Xlower_pb a1 b1 a0 b0 lower_pb vdd vss lower_pb
Xs3_low_b p3b c3_low_b s3_low_b vdd vss changed_s3_low_b
Xp1 a1 b1 p1 vdd vss p_tg_xor_buf_compact_routefix
Xlower_c2 lower_pb cinb lower_gb c2 vdd vss lower_c2
Xp2 a2 b2 p2 vdd vss p_tg_xor_buf_compact_routefix
Xc4_low_b a3 b3 a2 b2 c4_low_b vdd vss c4_low_b
Xc3_low_b a2 b2 c3_low_b vdd vss c3_low_b
Xs3_high_b p3b c3_high_b s3_high_b vdd vss changed_s3_high_b
Xlower_gb a1 b1 a0 b0 lower_gb vdd vss lower_gb
Xc3_high_b a2 b2 c3_high_b vdd vss c3_high_b
Xlow_cinb cin cinb vdd vss low_cinb
Xselect_c4 c4_low_b c4_high_b c2 c4 vdd vss select_c4
Xc4_high_b a3 b3 a2 b2 c4_high_b vdd vss c4_high_b
C0 a2 c4_high_b 0.21fF
C1 p0 c4 0.11fF
C2 p0 s1 0.11fF
C3 c2 c4 0.32fF
C4 s1 c2 0.21fF
C5 s2 c4 0.21fF
C6 c4_high_b p3b 0.11fF
C7 s2 s1 0.11fF
C8 p2b c4 0.21fF
C9 a2 a0 0.11fF
C10 p2b s1 0.21fF
C11 a1 p1 0.11fF
C12 b2 c3_high_b 0.21fF
C13 s3_low_b c2 0.11fF
C14 a2 a3 0.42fF
C15 b2 b3 0.42fF
C16 s3_low_b s2 0.21fF
C17 vdd c3_low_b 0.42fF
C18 a2 s3 0.21fF
C19 p3b a3 0.21fF
C20 s0 cinb 0.11fF
C21 p3b s3 0.11fF
C22 lower_pb vss 1.63fF
C23 a1 a0 0.21fF
C24 b2 c4 0.32fF
C25 b2 s1 0.21fF
C26 c4_low_b vss 0.38fF
C27 a1 a3 0.11fF
C28 c1b p1 0.21fF
C29 s0 vdd 1.26fF
C30 a1 s3 0.11fF
C31 p0 vss 0.56fF
C32 s0 b0 0.11fF
C33 b3 c4 0.11fF
C34 vss c2 1.12fF
C35 s1 b3 0.11fF
C36 a2 lower_gb 0.21fF
C37 a1 cin 0.11fF
C38 s2 vss 1.26fF
C39 lower_pb b1 0.11fF
C40 p2b vss 0.32fF
C41 c1b a0 0.11fF
C42 s1 c4 0.21fF
C43 a0 p1 0.11fF
C44 s3_high_b s3 0.21fF
C45 p2 s3 0.21fF
C46 b1 s2 0.11fF
C47 c1b s3 0.21fF
C48 c1b cin 0.11fF
C49 p1 s3 0.21fF
C50 s3_low_b c4 0.21fF
C51 b2 vss 1.54fF
C52 s3_low_b s1 0.21fF
C53 c4_high_b a3 0.11fF
C54 a2 cinb 0.11fF
C55 p1 cin 0.11fF
C56 c4_high_b s3 0.11fF
C57 c3_high_b vss 0.28fF
C58 vss b3 0.87fF
C59 a0 a3 0.11fF
C60 a0 s3 0.11fF
C61 a2 vdd 1.63fF
C62 a0 cin 0.21fF
C63 a2 b0 0.32fF
C64 b2 b1 0.11fF
C65 a3 s3 0.11fF
C66 vdd p3b 0.70fF
C67 vss c4 1.30fF
C68 s1 vss 1.26fF
C69 b1 b3 0.11fF
C70 s2 c3_low_b 0.21fF
C71 cin s3 0.32fF
C72 a1 vdd 0.33fF
C73 lower_gb a0 0.21fF
C74 a1 b0 0.21fF
C75 s3_low_b vss 0.32fF
C76 b1 c4 0.11fF
C77 lower_gb a3 0.21fF
C78 p0 s0 0.21fF
C79 b1 s1 0.11fF
C80 s0 c2 0.21fF
C81 s0 s2 0.11fF
C82 lower_gb cin 0.42fF
C83 s0 p2b 0.21fF
C84 p2 vdd 0.56fF
C85 vdd s3_high_b 0.40fF
C86 b2 c3_low_b 0.21fF
C87 vdd c1b 0.32fF
C88 b0 c1b 0.11fF
C89 vdd p1 0.32fF
C90 c3_low_b b3 0.11fF
C91 b0 p1 0.11fF
C92 c4_high_b vdd 0.35fF
C93 a3 cinb 0.11fF
C94 b2 s0 0.21fF
C95 s3 cinb 0.11fF
C96 c3_low_b c4 0.32fF
C97 a2 lower_pb 0.21fF
C98 s1 c3_low_b 0.21fF
C99 vdd a0 0.65fF
C100 cin cinb 0.21fF
C101 b1 vss 0.24fF
C102 b0 a0 0.57fF
C103 s0 b3 0.11fF
C104 a2 c4_low_b 0.32fF
C105 vdd a3 0.87fF
C106 c4_low_b p3b 0.21fF
C107 b0 a3 0.32fF
C108 vdd s3 1.26fF
C109 a2 p0 0.11fF
C110 a2 c2 0.42fF
C111 s3_low_b c3_low_b 0.11fF
C112 b0 s3 0.11fF
C113 vdd cin 1.15fF
C114 a2 s2 0.21fF
C115 b0 cin 0.21fF
C116 a1 lower_pb 0.11fF
C117 s0 c4 0.21fF
C118 p3b c2 0.23fF
C119 lower_gb cinb 0.11fF
C120 s0 s1 0.11fF
C121 p3b s2 0.11fF
C122 s0 s3_low_b 0.21fF
C123 lower_gb vdd 0.59fF
C124 a1 s2 0.11fF
C125 lower_gb b0 0.21fF
C126 vss c3_low_b 0.42fF
C127 b2 a2 0.78fF
C128 b2 p3b 0.42fF
C129 a2 c3_high_b 0.21fF
C130 s3_high_b c2 0.32fF
C131 p2 c2 0.21fF
C132 c3_high_b p3b 0.11fF
C133 a2 b3 0.42fF
C134 s3_high_b s2 0.11fF
C135 p2 s2 0.32fF
C136 p3b b3 0.21fF
C137 s0 vss 1.26fF
C138 p2 p2b 0.21fF
C139 c1b s2 0.21fF
C140 b2 a1 0.11fF
C141 lower_pb a0 0.21fF
C142 vdd cinb 0.42fF
C143 s2 p1 0.21fF
C144 a2 c4 0.32fF
C145 c4_high_b c2 0.11fF
C146 a2 s1 0.21fF
C147 lower_pb a3 0.21fF
C148 a1 b3 0.11fF
C149 c4_high_b s2 0.11fF
C150 p3b c4 0.21fF
C151 p3b s1 0.11fF
C152 c4_low_b a3 0.21fF
C153 s0 b1 0.11fF
C154 lower_pb cin 0.42fF
C155 b0 vdd 0.56fF
C156 s2 a0 0.11fF
C157 b2 s3_high_b 0.11fF
C158 p0 a3 0.11fF
C159 a3 c2 0.21fF
C160 a1 c4 0.11fF
C161 a1 s1 0.11fF
C162 p3b s3_low_b 0.11fF
C163 p0 s3 0.11fF
C164 s2 a3 0.11fF
C165 s3 c2 0.32fF
C166 p0 cin 0.32fF
C167 s2 s3 0.11fF
C168 cin c2 0.21fF
C169 s2 cin 0.32fF
C170 p2b s3 0.21fF
C171 lower_pb lower_gb 0.11fF
C172 b2 c4_high_b 0.21fF
C173 s3_high_b c4 0.11fF
C174 p2 c4 0.21fF
C175 a2 vss 1.54fF
C176 b2 a0 0.11fF
C177 s3_high_b s1 0.11fF
C178 p2 s1 0.21fF
C179 c4_high_b b3 0.11fF
C180 lower_gb p0 0.11fF
C181 c1b c4 0.21fF
C182 c1b s1 0.32fF
C183 p3b vss 0.70fF
C184 s0 c3_low_b 0.21fF
C185 b2 a3 0.32fF
C186 p1 c4 0.21fF
C187 s1 p1 0.32fF
C188 a0 b3 0.11fF
C189 b2 s3 0.21fF
C190 s3_low_b s3_high_b 0.11fF
C191 c4_high_b c4 0.11fF
C192 c4_high_b s1 0.11fF
C193 a3 b3 0.42fF
C194 a1 vss 0.24fF
C195 a2 b1 0.21fF
C196 b3 s3 0.11fF
C197 a0 c4 0.11fF
C198 s1 a0 0.11fF
C199 a3 c4 0.11fF
C200 s1 a3 0.11fF
C201 p0 cinb 0.11fF
C202 b2 lower_gb 0.21fF
C203 lower_pb vdd 0.55fF
C204 s3 c4 0.21fF
C205 s1 s3 0.11fF
C206 lower_pb b0 0.21fF
C207 a1 b1 0.53fF
C208 s2 cinb 0.11fF
C209 s3_high_b vss 0.24fF
C210 p2 vss 0.56fF
C211 c4_low_b vdd 0.38fF
C212 cin c4 0.32fF
C213 s1 cin 0.32fF
C214 lower_gb b3 0.21fF
C215 c1b vss 0.32fF
C216 p0 vdd 0.56fF
C217 vdd c2 1.12fF
C218 vss p1 0.32fF
C219 s3_low_b s3 0.32fF
C220 vdd s2 1.26fF
C221 b0 s2 0.11fF
C222 a2 c3_low_b 0.21fF
C223 c4_high_b vss 0.35fF
C224 vdd p2b 0.32fF
C225 p3b c3_low_b 0.21fF
C226 b2 cinb 0.11fF
C227 vss a0 0.56fF
C228 b1 p1 0.11fF
C229 vss a3 0.87fF
C230 b3 cinb 0.11fF
C231 a2 s0 0.21fF
C232 vss s3 1.26fF
C233 b2 vdd 1.54fF
C234 s0 p3b 0.11fF
C235 vss cin 1.15fF
C236 b2 b0 0.11fF
C237 vdd c3_high_b 0.28fF
C238 b1 a0 0.21fF
C239 vdd b3 0.87fF
C240 cinb c4 0.11fF
C241 s1 cinb 0.11fF
C242 b1 a3 0.21fF
C243 b0 b3 0.11fF
C244 a1 s0 0.11fF
C245 b1 s3 0.11fF
C246 b1 cin 0.11fF
C247 lower_gb vss 0.63fF
C248 vdd c4 1.30fF
C249 vdd s1 1.26fF
C250 b0 c4 0.11fF
C251 b0 s1 0.11fF
C252 c4_high_b c3_low_b 0.11fF
C253 lower_pb p0 0.11fF
C254 s0 s3_high_b 0.11fF
C255 p2 s0 0.21fF
C256 vdd s3_low_b 0.32fF
C257 c4_low_b c2 0.21fF
C258 s0 c1b 0.21fF
C259 s0 p1 0.21fF
C260 p0 c2 0.21fF
C261 c3_low_b a3 0.11fF
C262 vss cinb 0.30fF
C263 p0 s2 0.11fF
C264 a2 p3b 0.42fF
C265 s2 c2 0.32fF
C266 c4_high_b s0 0.11fF
C267 c3_low_b s3 0.21fF
C268 p2b c2 0.11fF
C269 p2b s2 0.32fF
C270 s0 a0 0.11fF
C271 a2 a1 0.11fF
C272 b2 lower_pb 0.21fF
C273 vdd vss 7.89fF
C274 b0 vss 0.56fF
C275 s0 a3 0.11fF
C276 b2 c4_low_b 0.32fF
C277 s0 s3 0.11fF
C278 lower_pb b3 0.21fF
C279 s0 cin 0.42fF
C280 b2 p0 0.11fF
C281 b2 c2 0.42fF
C282 c4_low_b b3 0.21fF
C283 b2 s2 0.21fF
C284 c3_high_b c2 0.38fF
C285 b1 vdd 0.24fF
C286 a2 s3_high_b 0.11fF
C287 b0 b1 0.21fF
C288 p0 b3 0.11fF
C289 b3 c2 0.21fF
C290 s2 b3 0.11fF
.ends

.subckt cs8_direct a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0
+ s1 s2 s3 s4 s5 s6 s7 c8 c4 vdd vss
Xlower a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss cs24_comb
Xupper a4 a5 a6 a7 b4 b5 b6 b7 c4 s4 s5 s6 s7 c8 vdd vss cs24_comb
C0 vdd vss 0.14fF
.ends


.subckt inv_u a y vdd vss
Mp y a vdd vdd CMOSP W=0.72u L=0.18u AD=0.324p AS=0.324p PD=2.34u PS=2.34u
Mn y a vss vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
.ends inv_u
.subckt inv_load a y vdd vss
Mp y a vdd vdd CMOSP W=1.8u L=0.18u AD=0.81p AS=0.81p PD=4.5u PS=4.5u
Mn y a vss vss CMOSN W=0.9u L=0.18u AD=0.405p AS=0.405p PD=2.7u PS=2.7u
.ends inv_load
