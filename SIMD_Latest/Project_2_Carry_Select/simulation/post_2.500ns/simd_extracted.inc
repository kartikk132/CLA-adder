* NGSPICE file created from cs8_simd.ext - technology: scmos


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
C0 a b 0.45fF
C1 x y 0.42fF
C2 a vss 1.82fF
C3 b vdd 0.70fF
C4 a bb 0.32fF
C5 vdd vss 0.97fF
C6 bb vdd 0.82fF
C7 y a 0.21fF
C8 ab b 0.93fF
C9 y vdd 0.33fF
C10 ab vss 1.62fF
C11 ab bb 0.35fF
C12 ab y 0.19fF
C13 x a 0.95fF
C14 b vss 1.65fF
C15 x vdd 0.70fF
C16 b bb 1.48fF
C17 bb vss 1.41fF
C18 y b 0.23fF
C19 x ab 0.56fF
C20 a vdd 0.66fF
C21 y vss 0.85fF
C22 y bb 0.19fF
C23 ab a 0.47fF
C24 ab vdd 0.90fF
C25 x vss 1.38fF
C26 x bb 0.43fF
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
C0 vdd vss 1.18fF
C1 a vss 2.30fF
C2 vss m 1.46fF
C3 vdd bb 0.30fF
C4 a bb 0.21fF
C5 ab y 0.19fF
C6 b vdd 1.01fF
C7 b a 0.59fF
C8 ab vss 1.65fF
C9 b m 0.34fF
C10 ab bb 0.16fF
C11 ab b 0.46fF
C12 y vss 0.96fF
C13 y bb 0.09fF
C14 mb vdd 1.51fF
C15 mb m 0.81fF
C16 vss bb 0.45fF
C17 b y 0.23fF
C18 a vdd 0.68fF
C19 b vss 2.06fF
C20 vdd m 0.72fF
C21 a m 0.36fF
C22 b bb 0.90fF
C23 ab vdd 0.93fF
C24 mb y 0.42fF
C25 ab a 0.39fF
C26 ab m 0.82fF
C27 mb vss 1.91fF
C28 y vdd 0.33fF
C29 a y 0.21fF
C30 y m 0.19fF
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
C0 sel d0 0.32fF
C1 y d0 0.11fF
C2 x d1 0.83fF
C3 d0 vss 0.69fF
C4 sel vdd 0.64fF
C5 y vdd 0.33fF
C6 vdd vss 0.76fF
C7 d1 sel 0.35fF
C8 d1 y 0.11fF
C9 sb d0 1.37fF
C10 d1 vss 1.47fF
C11 sb vdd 0.58fF
C12 sb d1 0.23fF
C13 x sel 0.90fF
C14 x y 0.46fF
C15 x vss 1.46fF
C16 d0 vdd 0.32fF
C17 d1 d0 0.12fF
C18 y sel 0.23fF
C19 x sb 0.62fF
C20 sel vss 1.84fF
C21 y vss 0.76fF
C22 d1 vdd 0.56fF
C23 sb sel 0.54fF
C24 sb y 0.19fF
C25 sb vss 1.21fF
C26 x vdd 0.70fF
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
C0 vss b 2.06fF
C1 y b 0.23fF
C2 m a 0.34fF
C3 b vdd 0.97fF
C4 vss bb 0.45fF
C5 y bb 0.09fF
C6 bb vdd 0.30fF
C7 a vss 2.30fF
C8 a y 0.21fF
C9 ab b 0.46fF
C10 a vdd 0.66fF
C11 ab bb 0.14fF
C12 ab a 0.37fF
C13 m vss 1.42fF
C14 m y 0.42fF
C15 m vdd 0.70fF
C16 b bb 0.88fF
C17 a b 0.57fF
C18 y vss 0.86fF
C19 m ab 0.80fF
C20 vss vdd 0.97fF
C21 y vdd 0.33fF
C22 a bb 0.21fF
C23 ab vss 1.65fF
C24 ab y 0.19fF
C25 ab vdd 0.90fF
C26 m b 0.34fF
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
C0 sel d0 0.32fF
C1 y d0 0.11fF
C2 x d1 0.83fF
C3 d0 vss 0.69fF
C4 sel vdd 0.64fF
C5 y vdd 0.33fF
C6 vdd vss 0.76fF
C7 d1 sel 0.35fF
C8 d1 y 0.11fF
C9 sb d0 1.37fF
C10 d1 vss 1.47fF
C11 sb vdd 0.58fF
C12 sb d1 0.23fF
C13 x sel 0.90fF
C14 x y 0.46fF
C15 x vss 1.46fF
C16 d0 vdd 0.32fF
C17 d1 d0 0.12fF
C18 y sel 0.23fF
C19 x sb 0.62fF
C20 sel vss 1.84fF
C21 y vss 0.76fF
C22 d1 vdd 0.56fF
C23 sb sel 0.54fF
C24 sb y 0.19fF
C25 sb vss 1.21fF
C26 x vdd 0.70fF
.ends

.subckt p2_complement a y vdd vss
M1000 y a vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=1.053p ps=4.14u
M1001 y a vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=0.4455p ps=2.88u
C0 a y 0.30fF
C1 vss a 1.03fF
C2 vdd y 0.33fF
C3 vdd vss 0.55fF
C4 vss y 0.70fF
C5 vdd a 0.32fF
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
C0 vdd vss 0.51fF
C1 a0 vss 1.59fF
C2 pm0 b0 0.13fF
C3 vdd nm4 0.19fF
C4 a0 nm4 0.94fF
C5 b0 vdd 0.64fF
C6 b0 a0 0.81fF
C7 pm0 y 0.28fF
C8 b0 nm1 0.00fF
C9 vdd y 0.67fF
C10 cin vss 1.10fF
C11 a0 y 0.64fF
C12 cin nm4 0.40fF
C13 pm0 vdd 0.75fF
C14 pm0 a0 0.25fF
C15 vss nm4 0.93fF
C16 b0 cin 0.21fF
C17 a0 vdd 0.56fF
C18 b0 vss 1.76fF
C19 a0 nm1 0.00fF
C20 b0 nm4 0.46fF
C21 cin y 0.21fF
C22 vss y 1.14fF
C23 pm0 cin 0.13fF
C24 y nm4 0.31fF
C25 cin vdd 0.36fF
C26 b0 y 0.56fF
C27 a0 cin 0.20fF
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
C0 A B 1.53fF
C1 ab P 0.72fF
C2 B VSS 1.44fF
C3 A VDD 3.32fF
C4 VDD VSS 4.46fF
C5 P A 0.19fF
C6 x B 0.96fF
C7 P VSS 0.84fF
C8 x VDD 4.31fF
C9 x P 1.56fF
C10 ab A 0.74fF
C11 ab VSS 1.06fF
C12 B VDD 2.60fF
C13 P B 0.19fF
C14 ab x 0.73fF
C15 A VSS 2.35fF
C16 P VDD 1.37fF
C17 x A 0.79fF
C18 x VSS 2.78fF
C19 ab B 1.33fF
C20 ab VDD 2.67fF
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
C0 vss a0 1.09fF
C1 b1 a0 0.12fF
C2 a0 vdd 0.28fF
C3 vss nm0 1.39fF
C4 b1 nm0 0.50fF
C5 nm0 vdd 0.39fF
C6 b0 vss 1.04fF
C7 b0 b1 0.11fF
C8 b0 vdd 0.34fF
C9 vss y 1.36fF
C10 a1 a0 0.11fF
C11 b1 y 0.46fF
C12 y vdd 0.67fF
C13 a1 nm0 0.41fF
C14 a0 nm0 0.40fF
C15 b0 a1 0.50fF
C16 b1 vss 0.79fF
C17 b0 a0 0.42fF
C18 vss vdd 0.51fF
C19 b1 vdd 0.34fF
C20 b0 nm0 0.89fF
C21 a1 y 0.50fF
C22 a0 y 0.38fF
C23 y nm0 0.73fF
C24 a1 vss 0.79fF
C25 b0 y 0.31fF
C26 b1 a1 0.34fF
C27 a1 vdd 0.28fF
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
C0 vss b 1.78fF
C1 y b 0.23fF
C2 m a 0.20fF
C3 b vdd 0.66fF
C4 vss ab 1.85fF
C5 y ab 0.19fF
C6 ab vdd 1.45fF
C7 a vss 1.73fF
C8 a y 0.21fF
C9 bb b 0.52fF
C10 a vdd 0.70fF
C11 bb ab 0.38fF
C12 bb a 1.34fF
C13 m vss 1.39fF
C14 m y 0.42fF
C15 m vdd 0.80fF
C16 b ab 0.16fF
C17 y vss 0.84fF
C18 a b 0.45fF
C19 m bb 0.56fF
C20 vss vdd 0.97fF
C21 y vdd 0.33fF
C22 a ab 0.45fF
C23 bb vss 1.20fF
C24 bb y 0.19fF
C25 bb vdd 0.58fF
C26 m b 0.97fF
C27 m ab 0.46fF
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
C0 lower_gb cinb 0.12fF
C1 y cinb 0.63fF
C2 cinb vss 0.76fF
C3 lower_gb vdd 0.34fF
C4 y vdd 0.67fF
C5 vdd vss 0.51fF
C6 lower_pb lower_gb 0.11fF
C7 lower_pb y 0.50fF
C8 nm0 cinb 0.36fF
C9 lower_pb vss 0.90fF
C10 nm0 vdd 0.49fF
C11 nm0 lower_pb 0.32fF
C12 cinb vdd 0.34fF
C13 lower_pb cinb 0.32fF
C14 y lower_gb 0.39fF
C15 lower_gb vss 1.07fF
C16 y vss 1.54fF
C17 lower_pb vdd 0.28fF
C18 nm0 lower_gb 0.30fF
C19 nm0 y 0.20fF
C20 nm0 vss 0.88fF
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
C0 b3 a2 0.21fF
C1 b3 vdd 0.64fF
C2 a2 nm8 0.00fF
C3 b3 nm4 0.46fF
C4 a3 y 0.64fF
C5 vss b3 1.74fF
C6 pm0 b2 0.13fF
C7 a2 y 0.48fF
C8 vdd y 0.91fF
C9 y nm4 0.31fF
C10 a3 a2 0.20fF
C11 a3 vdd 0.56fF
C12 b3 b2 0.20fF
C13 vss y 1.12fF
C14 b2 nm8 0.01fF
C15 a3 nm4 1.02fF
C16 vdd a2 0.36fF
C17 pm0 b3 0.13fF
C18 a2 nm4 0.40fF
C19 vdd nm4 0.19fF
C20 vss a3 1.57fF
C21 b2 y 0.21fF
C22 vss a2 0.88fF
C23 vss vdd 0.63fF
C24 b3 nm1 0.00fF
C25 pm0 y 0.11fF
C26 vss nm4 0.91fF
C27 a3 b2 0.20fF
C28 b2 a2 0.42fF
C29 vdd b2 0.36fF
C30 pm0 a3 0.25fF
C31 b3 y 0.56fF
C32 b2 nm4 0.19fF
C33 pm0 a2 0.13fF
C34 pm0 vdd 0.85fF
C35 a3 nm1 0.01fF
C36 vss b2 1.43fF
C37 b3 a3 0.83fF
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
C0 a2 y 0.60fF
C1 y b2 0.18fF
C2 a2 vss 0.90fF
C3 vss b2 1.07fF
C4 vdd y 0.67fF
C5 vdd vss 0.51fF
C6 nm0 a2 0.00fF
C7 nm0 b2 0.00fF
C8 y vss 0.83fF
C9 a2 b2 0.35fF
C10 vdd a2 0.32fF
C11 vdd b2 0.32fF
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
C0 vss b 1.78fF
C1 y b 0.23fF
C2 m a 0.20fF
C3 b vdd 0.66fF
C4 vss ab 1.85fF
C5 y ab 0.19fF
C6 ab vdd 1.45fF
C7 a vss 1.73fF
C8 a y 0.21fF
C9 bb b 0.52fF
C10 a vdd 0.70fF
C11 bb ab 0.38fF
C12 bb a 1.34fF
C13 m vss 1.39fF
C14 m y 0.42fF
C15 m vdd 0.80fF
C16 b ab 0.16fF
C17 y vss 0.84fF
C18 a b 0.45fF
C19 m bb 0.56fF
C20 vss vdd 0.97fF
C21 y vdd 0.33fF
C22 a ab 0.45fF
C23 bb vss 1.20fF
C24 bb y 0.19fF
C25 bb vdd 0.58fF
C26 m b 0.97fF
C27 m ab 0.46fF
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
C0 b1 a0 0.21fF
C1 b1 vdd 0.64fF
C2 a0 nm8 0.00fF
C3 b1 nm4 0.46fF
C4 a1 y 0.64fF
C5 vss b1 1.74fF
C6 pm0 b0 0.13fF
C7 a0 y 0.48fF
C8 vdd y 0.91fF
C9 y nm4 0.31fF
C10 a1 a0 0.20fF
C11 a1 vdd 0.56fF
C12 b1 b0 0.20fF
C13 vss y 1.12fF
C14 b0 nm8 0.01fF
C15 a1 nm4 1.02fF
C16 vdd a0 0.36fF
C17 pm0 b1 0.13fF
C18 a0 nm4 0.40fF
C19 vdd nm4 0.19fF
C20 vss a1 1.57fF
C21 b0 y 0.21fF
C22 vss a0 0.88fF
C23 vss vdd 0.63fF
C24 b1 nm1 0.00fF
C25 pm0 y 0.11fF
C26 vss nm4 0.91fF
C27 a1 b0 0.20fF
C28 b0 a0 0.42fF
C29 vdd b0 0.36fF
C30 pm0 a1 0.25fF
C31 b1 y 0.56fF
C32 b0 nm4 0.19fF
C33 pm0 a0 0.13fF
C34 pm0 vdd 0.85fF
C35 a1 nm1 0.01fF
C36 vss b0 1.43fF
C37 b1 a1 0.83fF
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
C0 a2 y 0.38fF
C1 y b2 0.37fF
C2 a2 vss 1.40fF
C3 vss b2 0.97fF
C4 vdd y 0.33fF
C5 vdd vss 0.51fF
C6 y vss 1.09fF
C7 a2 b2 0.29fF
C8 vdd a2 0.28fF
C9 vdd b2 0.32fF
.ends

.subckt low_cinb a y vdd vss
M1000 y a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=1.2474p pd=4.5u as=1.4742p ps=4.86u
M1001 y a vss vss CMOSN w=0.63u l=0.18u
+  ad=0.5103p pd=2.88u as=0.6237p ps=3.24u
C0 a y 0.30fF
C1 vss a 1.01fF
C2 vdd y 0.33fF
C3 vdd vss 0.55fF
C4 vss y 0.69fF
C5 vdd a 0.32fF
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
C0 sel d0 0.32fF
C1 y d0 0.11fF
C2 x d1 0.83fF
C3 d0 vss 0.69fF
C4 sel vdd 0.64fF
C5 y vdd 0.33fF
C6 vdd vss 0.76fF
C7 d1 sel 0.35fF
C8 d1 y 0.11fF
C9 sb d0 1.37fF
C10 d1 vss 1.47fF
C11 sb vdd 0.58fF
C12 sb d1 0.23fF
C13 x sel 0.90fF
C14 x y 0.46fF
C15 x vss 1.46fF
C16 d0 vdd 0.32fF
C17 d1 d0 0.12fF
C18 y sel 0.23fF
C19 x sb 0.62fF
C20 sel vss 1.84fF
C21 y vss 0.76fF
C22 d1 vdd 0.56fF
C23 sb sel 0.54fF
C24 sb y 0.19fF
C25 sb vss 1.21fF
C26 x vdd 0.70fF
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
C0 b3 b2 0.41fF
C1 b3 vdd 0.64fF
C2 b2 nm4 0.44fF
C3 vdd nm4 0.19fF
C4 a3 y 1.00fF
C5 vss b3 1.83fF
C6 pm0 a2 0.13fF
C7 vss nm4 0.86fF
C8 b2 y 0.21fF
C9 vdd y 0.67fF
C10 a3 b2 0.20fF
C11 a3 vdd 0.56fF
C12 b3 a2 0.21fF
C13 vss y 1.25fF
C14 a2 nm4 0.40fF
C15 vdd b2 0.36fF
C16 pm0 b3 0.13fF
C17 vss a3 1.67fF
C18 a2 y 0.20fF
C19 vss b2 1.23fF
C20 vss vdd 0.61fF
C21 b3 nm1 0.00fF
C22 b3 nm4 0.35fF
C23 pm0 y 0.28fF
C24 a3 a2 0.20fF
C25 a2 b2 0.44fF
C26 vdd a2 0.28fF
C27 pm0 a3 0.25fF
C28 b3 y 0.67fF
C29 y nm4 0.29fF
C30 pm0 b2 0.11fF
C31 pm0 vdd 0.75fF
C32 a3 nm1 0.01fF
C33 vss a2 1.09fF
C34 b3 a3 0.83fF
C35 a3 nm4 0.41fF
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
C0 p1 s0 0.21fF
C1 s3_low_b s2 0.21fF
C2 a0 s0 0.11fF
C3 vss vdd 7.89fF
C4 s3_low_b p3b 0.11fF
C5 c4 p0 0.11fF
C6 vss b0 0.56fF
C7 s1 s0 0.11fF
C8 s1 c2 0.21fF
C9 cinb s3 0.11fF
C10 vss s3 1.26fF
C11 b1 s2 0.11fF
C12 s0 c1b 0.21fF
C13 c4 b2 0.32fF
C14 a3 vdd 0.87fF
C15 a3 b0 0.32fF
C16 p1 c4 0.21fF
C17 c3_high_b p3b 0.11fF
C18 a0 c4 0.11fF
C19 lower_pb a2 0.21fF
C20 s1 p2 0.21fF
C21 a3 s3 0.11fF
C22 s0 cin 0.42fF
C23 s0 s3_high_b 0.11fF
C24 vdd s3_low_b 0.32fF
C25 c2 cin 0.21fF
C26 s3_high_b c2 0.32fF
C27 b3 a1 0.11fF
C28 s1 c4 0.21fF
C29 c4_high_b c3_low_b 0.11fF
C30 b3 c3_low_b 0.11fF
C31 c4 c1b 0.21fF
C32 p0 b2 0.11fF
C33 s3 s3_low_b 0.32fF
C34 lower_gb p0 0.11fF
C35 b1 vdd 0.24fF
C36 a1 s0 0.11fF
C37 c4_high_b s2 0.11fF
C38 c4_high_b p3b 0.11fF
C39 c3_low_b s0 0.21fF
C40 b3 s2 0.11fF
C41 b0 b1 0.21fF
C42 p2b s0 0.21fF
C43 b3 p3b 0.21fF
C44 p2b c2 0.11fF
C45 p3b c4_low_b 0.21fF
C46 s3 b1 0.11fF
C47 s1 p0 0.11fF
C48 s0 s2 0.11fF
C49 lower_gb b2 0.21fF
C50 c4 cin 0.32fF
C51 vdd c3_high_b 0.28fF
C52 s0 p3b 0.11fF
C53 c2 s2 0.32fF
C54 s3_high_b c4 0.11fF
C55 c2 p3b 0.23fF
C56 cinb a2 0.11fF
C57 a0 b2 0.11fF
C58 vss a2 1.54fF
C59 a0 lower_gb 0.21fF
C60 s1 b2 0.21fF
C61 a0 p1 0.11fF
C62 a1 c4 0.11fF
C63 p2b p2 0.21fF
C64 c3_low_b c4 0.32fF
C65 p2b c4 0.21fF
C66 s1 p1 0.32fF
C67 s1 a0 0.11fF
C68 p0 cin 0.32fF
C69 c4_high_b vdd 0.35fF
C70 b3 vdd 0.87fF
C71 vdd c4_low_b 0.38fF
C72 p2 s2 0.32fF
C73 p1 c1b 0.21fF
C74 a0 c1b 0.11fF
C75 a3 a2 0.42fF
C76 c4 s2 0.21fF
C77 b3 b0 0.11fF
C78 c4 p3b 0.21fF
C79 lower_pb vss 1.63fF
C80 s1 c1b 0.32fF
C81 c4_high_b s3 0.11fF
C82 vdd s0 1.26fF
C83 b3 s3 0.11fF
C84 vdd c2 1.12fF
C85 s3_high_b b2 0.11fF
C86 b0 s0 0.11fF
C87 lower_gb cin 0.42fF
C88 s3 s0 0.11fF
C89 p1 cin 0.11fF
C90 s3 c2 0.32fF
C91 a0 cin 0.21fF
C92 p0 s2 0.11fF
C93 a1 b2 0.11fF
C94 b1 a2 0.21fF
C95 s1 cin 0.32fF
C96 lower_pb a3 0.21fF
C97 s1 s3_high_b 0.11fF
C98 c3_low_b b2 0.21fF
C99 a1 p1 0.11fF
C100 c1b cin 0.11fF
C101 a0 a1 0.21fF
C102 p2 vdd 0.56fF
C103 vdd c4 1.30fF
C104 s1 a1 0.11fF
C105 vss cinb 0.30fF
C106 s2 b2 0.21fF
C107 c3_high_b a2 0.21fF
C108 p3b b2 0.42fF
C109 b0 c4 0.11fF
C110 s1 c3_low_b 0.21fF
C111 p2 s3 0.21fF
C112 p2b s1 0.21fF
C113 s3 c4 0.21fF
C114 p1 s2 0.21fF
C115 a0 s2 0.11fF
C116 lower_pb b1 0.11fF
C117 s1 s2 0.11fF
C118 s1 p3b 0.11fF
C119 vdd p0 0.56fF
C120 cinb a3 0.11fF
C121 s2 c1b 0.21fF
C122 c4_high_b a2 0.21fF
C123 vss a3 0.87fF
C124 b3 a2 0.42fF
C125 a1 cin 0.11fF
C126 a2 c4_low_b 0.32fF
C127 s3 p0 0.11fF
C128 vdd b2 1.54fF
C129 s0 a2 0.21fF
C130 c2 a2 0.42fF
C131 vss s3_low_b 0.32fF
C132 lower_gb vdd 0.59fF
C133 b0 b2 0.11fF
C134 s2 cin 0.32fF
C135 p1 vdd 0.32fF
C136 s3_high_b s2 0.11fF
C137 a0 vdd 0.65fF
C138 lower_gb b0 0.21fF
C139 s3 b2 0.21fF
C140 b0 p1 0.11fF
C141 vss b1 0.24fF
C142 a0 b0 0.57fF
C143 s1 vdd 1.26fF
C144 lower_pb b3 0.21fF
C145 s3 p1 0.21fF
C146 a0 s3 0.11fF
C147 a1 s2 0.11fF
C148 s1 b0 0.11fF
C149 vdd c1b 0.32fF
C150 c3_low_b s2 0.21fF
C151 p2b s2 0.32fF
C152 c3_low_b p3b 0.21fF
C153 s1 s3 0.11fF
C154 b0 c1b 0.11fF
C155 c4 a2 0.32fF
C156 vss c3_high_b 0.28fF
C157 s3 c1b 0.21fF
C158 a3 b1 0.21fF
C159 s2 p3b 0.11fF
C160 vdd cin 1.15fF
C161 vdd s3_high_b 0.40fF
C162 b0 cin 0.21fF
C163 p0 a2 0.11fF
C164 b3 cinb 0.11fF
C165 vss c4_high_b 0.35fF
C166 s3 cin 0.32fF
C167 s3 s3_high_b 0.21fF
C168 vss b3 0.87fF
C169 a1 vdd 0.33fF
C170 vss c4_low_b 0.38fF
C171 c3_low_b vdd 0.42fF
C172 p2b vdd 0.32fF
C173 b0 a1 0.21fF
C174 cinb s0 0.11fF
C175 s3 a1 0.11fF
C176 vss s0 1.26fF
C177 vss c2 1.12fF
C178 b2 a2 0.78fF
C179 s3 c3_low_b 0.21fF
C180 vdd s2 1.26fF
C181 p2b s3 0.21fF
C182 lower_gb a2 0.21fF
C183 vdd p3b 0.70fF
C184 c4_high_b a3 0.11fF
C185 a0 a2 0.11fF
C186 b3 a3 0.42fF
C187 b0 s2 0.11fF
C188 a3 c4_low_b 0.21fF
C189 lower_pb p0 0.11fF
C190 s3 s2 0.11fF
C191 s1 a2 0.21fF
C192 s3 p3b 0.11fF
C193 a3 s0 0.11fF
C194 a3 c2 0.21fF
C195 p2 vss 0.56fF
C196 cinb c4 0.11fF
C197 vss c4 1.30fF
C198 lower_pb b2 0.21fF
C199 lower_pb lower_gb 0.11fF
C200 s0 s3_low_b 0.21fF
C201 s3_low_b c2 0.11fF
C202 b3 b1 0.11fF
C203 lower_pb a0 0.21fF
C204 s3_high_b a2 0.11fF
C205 b0 vdd 0.56fF
C206 b1 s0 0.11fF
C207 cinb p0 0.11fF
C208 vss p0 0.56fF
C209 s3 vdd 1.26fF
C210 a3 c4 0.11fF
C211 s3 b0 0.11fF
C212 a1 a2 0.11fF
C213 c3_low_b a2 0.21fF
C214 s3_low_b c4 0.21fF
C215 c2 c3_high_b 0.38fF
C216 cinb b2 0.11fF
C217 vss b2 1.54fF
C218 lower_gb cinb 0.11fF
C219 vss lower_gb 0.63fF
C220 lower_pb cin 0.42fF
C221 a3 p0 0.11fF
C222 b3 c4_high_b 0.11fF
C223 s2 a2 0.21fF
C224 p3b a2 0.42fF
C225 vss p1 0.32fF
C226 b1 c4 0.11fF
C227 vss a0 0.56fF
C228 b3 c4_low_b 0.21fF
C229 s1 cinb 0.11fF
C230 s1 vss 1.26fF
C231 lower_pb a1 0.11fF
C232 c4_high_b s0 0.11fF
C233 c4_high_b c2 0.11fF
C234 b3 s0 0.11fF
C235 b3 c2 0.21fF
C236 vss c1b 0.32fF
C237 c2 c4_low_b 0.21fF
C238 a3 b2 0.32fF
C239 lower_gb a3 0.21fF
C240 a0 a3 0.11fF
C241 s0 c2 0.21fF
C242 s1 a3 0.11fF
C243 cinb cin 0.21fF
C244 vdd a2 1.63fF
C245 vss cin 1.15fF
C246 vss s3_high_b 0.24fF
C247 c4_high_b c4 0.11fF
C248 b1 b2 0.11fF
C249 b0 a2 0.32fF
C250 b3 c4 0.11fF
C251 s1 s3_low_b 0.21fF
C252 s3 a2 0.21fF
C253 b1 p1 0.11fF
C254 vss a1 0.24fF
C255 a0 b1 0.21fF
C256 p2 s0 0.21fF
C257 p2 c2 0.21fF
C258 s0 c4 0.21fF
C259 vss c3_low_b 0.42fF
C260 p2b vss 0.32fF
C261 c2 c4 0.32fF
C262 s1 b1 0.11fF
C263 c3_high_b b2 0.21fF
C264 cinb s2 0.11fF
C265 lower_pb vdd 0.55fF
C266 b3 p0 0.11fF
C267 vss s2 1.26fF
C268 vss p3b 0.70fF
C269 lower_pb b0 0.21fF
C270 a3 a1 0.11fF
C271 s3_low_b s3_high_b 0.11fF
C272 s0 p0 0.21fF
C273 a3 c3_low_b 0.11fF
C274 c2 p0 0.21fF
C275 p2 c4 0.21fF
C276 c4_high_b b2 0.21fF
C277 b3 b2 0.42fF
C278 b2 c4_low_b 0.32fF
C279 b1 cin 0.11fF
C280 b3 lower_gb 0.21fF
C281 a3 s2 0.11fF
C282 a3 p3b 0.21fF
C283 c3_low_b s3_low_b 0.11fF
C284 a0 b3 0.11fF
C285 s0 b2 0.21fF
C286 c2 b2 0.42fF
C287 s1 c4_high_b 0.11fF
C288 b1 a1 0.53fF
C289 s1 b3 0.11fF
C290 cinb vdd 0.42fF
.ends

.subckt simd_carry_gate c4 si cnext vdd vss
M1000 Xnand_ns c4 vss vss CMOSN w=0.72u l=0.18u
+  ad=1.5552p pd=7.2u as=1.5552p ps=9.36u
M1001 cnext_b mode_b vdd vdd CMOSP w=0.72u l=0.18u
+  ad=1.5552p pd=7.2u as=3.1104p ps=14.4u
M1002 cnext cnext_b vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.7776p pd=3.6u as=0p ps=0u
M1003 cnext_b mode_b Xnand_ns vss CMOSN w=0.72u l=0.18u
+  ad=0.7776p pd=3.6u as=0p ps=0u
M1004 mode_b si vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.7776p pd=3.6u as=0p ps=0u
M1005 cnext_b c4 vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 cnext cnext_b vss vss CMOSN w=0.36u l=0.18u
+  ad=0.3888p pd=2.88u as=0p ps=0u
M1007 mode_b si vss vss CMOSN w=0.36u l=0.18u
+  ad=0.3888p pd=2.88u as=0p ps=0u
C0 Xnand_ns c4 0.28fF
C1 si c4 0.29fF
C2 cnext cnext_b 0.81fF
C3 vss c4 1.12fF
C4 cnext_b vdd 3.61fF
C5 Xnand_ns cnext 0.19fF
C6 si cnext 0.10fF
C7 Xnand_ns vdd 1.49fF
C8 si vdd 1.48fF
C9 vss cnext 0.97fF
C10 vss vdd 3.81fF
C11 c4 vdd 1.64fF
C12 cnext vdd 1.83fF
C13 mode_b cnext_b 0.72fF
C14 mode_b Xnand_ns 0.47fF
C15 mode_b si 0.40fF
C16 vss mode_b 1.77fF
C17 Xnand_ns cnext_b 0.54fF
C18 mode_b c4 0.38fF
C19 vss cnext_b 2.30fF
C20 vss Xnand_ns 0.96fF
C21 cnext_b c4 0.37fF
C22 mode_b cnext 0.38fF
C23 vss si 1.10fF
C24 mode_b vdd 2.94fF
.ends

.subckt cs8_simd a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0
+ s1 s2 s3 s4 s5 s6 s7 c8 c4 vdd vss
Xlower a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss cs24_comb
Xupper a4 a5 a6 a7 b4 b5 b6 b7 upper__cin s4 s5 s6 s7 c8 vdd vss cs24_comb
Xinterblock c4 simd_mode upper__cin vdd vss simd_carry_gate
C0 simd_mode c4 0.04fF
C1 upper__cin vss 0.11fF
C2 c4 vdd 0.02fF
C3 upper__cin simd_mode 0.04fF
C4 upper__cin vdd 0.26fF
C5 vss vdd 0.48fF
C6 simd_mode vdd 0.02fF
.ends


.subckt inv_u a y vdd vss
Mp y a vdd vdd CMOSP W=0.72u L=0.18u AD=0.324p AS=0.324p PD=2.34u PS=2.34u
Mn y a vss vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
.ends inv_u
.subckt inv_load a y vdd vss
Mp y a vdd vdd CMOSP W=1.8u L=0.18u AD=0.81p AS=0.81p PD=4.5u PS=4.5u
Mn y a vss vss CMOSN W=0.9u L=0.18u AD=0.405p AS=0.405p PD=2.7u PS=2.7u
.ends inv_load
