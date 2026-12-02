* Schematic cells from the selected design.
.subckt p_tg_xor_buf_compact_routefix a b y vdd vss
Mpia ab a vdd vdd CMOSP W=1.17u L=0.18u AD=0.5265p AS=0.5265p PD=3.24u PS=3.24u
Mnia ab a vss vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
Mtn x a b vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
Mtp x ab b vdd CMOSP W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
Mpp x b ab vdd CMOSP W=0.72u L=0.18u AD=0.324p AS=0.324p PD=2.34u PS=2.34u
Mnp x b a vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
Mpo y x vdd vdd CMOSP W=0.99u L=0.18u AD=0.4455p AS=0.4455p PD=2.88u PS=2.88u
Mno y x vss vss CMOSN W=0.81u L=0.18u AD=0.3645p AS=0.3645p PD=2.52u PS=2.52u
.ends p_tg_xor_buf_compact_routefix

.subckt lower_c1 a0 b0 cin y vdd vss
Mn2 y a0 nm1 vss CMOSN W=0.63u L=0.18u AD=0.2835p AS=0.2835p PD=2.160u PS=2.160u
Mn3 nm1 b0 vss vss CMOSN W=0.63u L=0.18u AD=0.2835p AS=0.2835p PD=2.160u PS=2.160u
Mn6 y a0 nm4 vss CMOSN W=0.63u L=0.18u AD=0.2835p AS=0.2835p PD=2.160u PS=2.160u
Mn7 y b0 nm4 vss CMOSN W=0.63u L=0.18u AD=0.2835p AS=0.2835p PD=2.160u PS=2.160u
Mn8 nm4 cin vss vss CMOSN W=0.63u L=0.18u AD=0.2835p AS=0.2835p PD=2.160u PS=2.160u
Mp2 y a0 pm0 vdd CMOSP W=1.26u L=0.18u AD=0.5670p AS=0.5670p PD=3.420u PS=3.420u
Mp3 y b0 pm0 vdd CMOSP W=1.26u L=0.18u AD=0.5670p AS=0.5670p PD=3.420u PS=3.420u
Mp6 pm0 a0 pm5 vdd CMOSP W=1.26u L=0.18u AD=0.5670p AS=0.5670p PD=3.420u PS=3.420u
Mp7 pm5 b0 vdd vdd CMOSP W=1.26u L=0.18u AD=0.5670p AS=0.5670p PD=3.420u PS=3.420u
Mp8 pm0 cin vdd vdd CMOSP W=1.26u L=0.18u AD=0.5670p AS=0.5670p PD=3.420u PS=3.420u
.ends

.subckt low_cinb a y vdd vss
Minvp y a vdd vdd CMOSP W=1.26u L=0.18u AD=0.5670p AS=0.5670p PD=3.420u PS=3.420u
Minvn y a vss vss CMOSN W=0.63u L=0.18u AD=0.2835p AS=0.2835p PD=2.160u PS=2.160u
.ends

.subckt lower_gb a1 b1 a0 b0 y vdd vss
Mn2 y a1 nm1 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn3 nm1 b1 vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn6 y a1 nm4 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn7 y b1 nm4 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn9 nm4 a0 nm8 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn10 nm8 b0 vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mp2 y a1 pm0 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp3 y b1 pm0 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp6 pm0 a1 pm5 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp7 pm5 b1 vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp9 pm0 a0 vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp10 pm0 b0 vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
.ends

.subckt lower_pb a1 b1 a0 b0 y vdd vss
Mn2 y a1 nm0 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn3 y b1 nm0 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn5 nm0 a0 vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn6 nm0 b0 vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mp2 y a1 pm1 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp3 pm1 b1 vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp5 y a0 pm4 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp6 pm4 b0 vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
.ends

.subckt lower_c2 lower_pb cinb lower_gb y vdd vss
Mn2 y lower_pb nm0 vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mn3 y cinb nm0 vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mn4 nm0 lower_gb vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mp2 y lower_pb pm1 vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mp3 pm1 cinb vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mp4 y lower_gb vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
.ends

.subckt sum_s0 a b y vdd vss
Map ab a vdd vdd CMOSP W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Man ab a vss vss CMOSN W=0.36u L=0.18u AD=0.1620p AS=0.1620p PD=1.620u PS=1.620u
Mbp bb b vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mbn bb b vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mu0n m ab b vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mu0p m a b vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mu1n m a bb vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mu1p m ab bb vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mnodep mb m vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mnoden mb m vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Moutp y mb vdd vdd CMOSP W=1.62u L=0.18u AD=0.7290p AS=0.7290p PD=4.140u PS=4.140u
Moutn y mb vss vss CMOSN W=0.81u L=0.18u AD=0.3645p AS=0.3645p PD=2.520u PS=2.520u
.ends

.subckt sum_s1 a b y vdd vss
Map ab a vdd vdd CMOSP W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Man ab a vss vss CMOSN W=0.36u L=0.18u AD=0.1620p AS=0.1620p PD=1.620u PS=1.620u
Mbp bb b vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mbn bb b vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mu0n m ab b vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mu0p m a b vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mu1n m a bb vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mu1p m ab bb vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mnodep y m vdd vdd CMOSP W=1.62u L=0.18u AD=0.7290p AS=0.7290p PD=4.140u PS=4.140u
Mnoden y m vss vss CMOSN W=0.81u L=0.18u AD=0.3645p AS=0.3645p PD=2.520u PS=2.520u
.ends

.subckt c3_low_b a2 b2 y vdd vss
Mn1 y a2 nm0 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn2 nm0 b2 vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mp1 y a2 vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp2 y b2 vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
.ends

.subckt c3_high_b a2 b2 y vdd vss
Mn1 y a2 vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn2 y b2 vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mp1 y a2 pm0 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp2 pm0 b2 vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
.ends

.subckt c4_low_b a3 b3 a2 b2 y vdd vss
Mn2 y a3 nm1 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn3 nm1 b3 vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn6 y a3 nm4 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn7 y b3 nm4 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn9 nm4 a2 nm8 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn10 nm8 b2 vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mp2 y a3 pm0 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp3 y b3 pm0 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp6 pm0 a3 pm5 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp7 pm5 b3 vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp9 pm0 a2 vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp10 pm0 b2 vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
.ends

.subckt c4_high_b a3 b3 a2 b2 y vdd vss
Mn2 y a3 nm1 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn3 nm1 b3 vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn6 y a3 nm4 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn7 y b3 nm4 vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn9 nm4 a2 vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mn10 nm4 b2 vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mp2 y a3 pm0 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp3 y b3 pm0 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp6 pm0 a3 pm5 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp7 pm5 b3 vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp9 pm0 a2 pm8 vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mp10 pm8 b2 vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
.ends

.subckt p2_complement a y vdd vss
Minvp y a vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Minvn y a vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
.ends

.subckt select_s2 d0 d1 sel y vdd vss
Mselectp sb sel vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mselectn sb sel vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mlon x sb d0 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mlop x sel d0 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mhin x sel d1 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mhip x sb d1 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mresultp y x vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mresultn y x vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
.ends

.subckt select_s3 d0 d1 sel y vdd vss
Mselectp sb sel vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mselectn sb sel vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mlon x sb d0 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mlop x sel d0 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mhin x sel d1 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mhip x sb d1 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mresultp y x vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mresultn y x vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
.ends

.subckt select_c4 d0 d1 sel y vdd vss
Mselectp sb sel vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mselectn sb sel vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mlon x sb d0 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mlop x sel d0 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mhin x sel d1 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mhip x sb d1 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mresultp y x vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mresultn y x vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
.ends

.subckt parity3_b a b y vdd vss
Map ab a vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Man ab a vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mbp bb b vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mbn bb b vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mzeron x ab b vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mzerop x a b vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Monen x a bb vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Monep x ab bb vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mparityp y x vdd vdd CMOSP W=1.98u L=0.18u AD=0.8910p AS=0.8910p PD=4.860u PS=4.860u
Mparityn y x vss vss CMOSN W=0.99u L=0.18u AD=0.4455p AS=0.4455p PD=2.880u PS=2.880u
.ends

.subckt changed_s3_low_b a b y vdd vss
Mselp bb b vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mseln bb b vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mparp ab a vdd vdd CMOSP W=1.26u L=0.18u AD=0.5670p AS=0.5670p PD=3.420u PS=3.420u
Mparn ab a vss vss CMOSN W=0.63u L=0.18u AD=0.2835p AS=0.2835p PD=2.160u PS=2.160u
Mzeron m bb a vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mzerop m b a vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Monen m b ab vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Monep m bb ab vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Moutp y m vdd vdd CMOSP W=2.16u L=0.18u AD=0.9720p AS=0.9720p PD=5.220u PS=5.220u
Moutn y m vss vss CMOSN W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
.ends

.subckt changed_s3_high_b a b y vdd vss
Mselp bb b vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mseln bb b vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mparp ab a vdd vdd CMOSP W=1.26u L=0.18u AD=0.5670p AS=0.5670p PD=3.420u PS=3.420u
Mparn ab a vss vss CMOSN W=0.63u L=0.18u AD=0.2835p AS=0.2835p PD=2.160u PS=2.160u
Mzeron m bb a vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mzerop m b a vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Monen m b ab vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Monep m bb ab vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Moutp y m vdd vdd CMOSP W=2.16u L=0.18u AD=0.9720p AS=0.9720p PD=5.220u PS=5.220u
Moutn y m vss vss CMOSN W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
.ends

.subckt dff_tg d clk q vdd vss
Mclockp clkb clk vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mclockn clkb clk vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mmp mup d vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mmpc m clk mup vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mmnc m clkb mdn vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mmn mdn d vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Msp sup m vdd vdd CMOSP W=2.16u L=0.18u AD=0.9720p AS=0.9720p PD=5.220u PS=5.220u
Mspc q clkb sup vdd CMOSP W=2.16u L=0.18u AD=0.9720p AS=0.9720p PD=5.220u PS=5.220u
Msnc q clk sdn vss CMOSN W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Msn sdn m vss vss CMOSN W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
.ends dff_tg

.subckt dff_cin d clk q vdd vss
Mclockp clkb clk vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mclockn clkb clk vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mmastern m clkb d vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mmasterp m clk d vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mmaster_bufp mb m vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mmaster_bufn mb m vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mslaven s clk mb vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mslavep s clkb mb vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Moutputp q s vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Moutputn q s vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
.ends dff_cin

.subckt adder a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss
Xp0 a0 b0 p0 vdd vss p_tg_xor_buf_compact_routefix
Xp1 a1 b1 p1 vdd vss p_tg_xor_buf_compact_routefix
Xp2 a2 b2 p2 vdd vss p_tg_xor_buf_compact_routefix
Xlower_c1 a0 b0 cin c1b vdd vss lower_c1
Xlow_cinb cin cinb vdd vss low_cinb
Xlower_gb a1 b1 a0 b0 lower_gb vdd vss lower_gb
Xlower_pb a1 b1 a0 b0 lower_pb vdd vss lower_pb
Xlower_c2 lower_pb cinb lower_gb c2 vdd vss lower_c2
Xsum_s0 p0 cin s0 vdd vss sum_s0
Xsum_s1 p1 c1b s1 vdd vss sum_s1
Xc3_low_b a2 b2 c3_low_b vdd vss c3_low_b
Xc3_high_b a2 b2 c3_high_b vdd vss c3_high_b
Xc4_low_b a3 b3 a2 b2 c4_low_b vdd vss c4_low_b
Xc4_high_b a3 b3 a2 b2 c4_high_b vdd vss c4_high_b
Xp2_complement p2 p2b vdd vss p2_complement
Xselect_s2 p2b p2 c2 s2 vdd vss select_s2
Xselect_s3 s3_low_b s3_high_b c2 s3 vdd vss select_s3
Xselect_c4 c4_low_b c4_high_b c2 c4 vdd vss select_c4
Xparity3_b a3 b3 p3b vdd vss parity3_b
Xs3_low_b p3b c3_low_b s3_low_b vdd vss changed_s3_low_b
Xs3_high_b p3b c3_high_b s3_high_b vdd vss changed_s3_high_b
.ends adder

.subckt s_inv a y vdd vss
M1 y a vdd vdd CMOSP W=0.72u L=0.18u AD=0.32400p AS=0.32400p PD=2.340u PS=2.340u
M2 y a vss vss CMOSN W=0.36u L=0.18u AD=0.16200p AS=0.16200p PD=1.620u PS=1.620u
.ends s_inv

.subckt s_nand a b y vdd vss
M1 y a vdd vdd CMOSP W=0.72u L=0.18u AD=0.32400p AS=0.32400p PD=2.340u PS=2.340u
M2 y b vdd vdd CMOSP W=0.72u L=0.18u AD=0.32400p AS=0.32400p PD=2.340u PS=2.340u
M3 y b ns vss CMOSN W=0.72u L=0.18u AD=0.32400p AS=0.32400p PD=2.340u PS=2.340u
M4 ns a vss vss CMOSN W=0.72u L=0.18u AD=0.32400p AS=0.32400p PD=2.340u PS=2.340u
.ends s_nand

.subckt simd_carry_gate c4 si cnext vdd vss
Xmode si mode_b vdd vss s_inv
Xnand c4 mode_b cnext_b vdd vss s_nand
Xrestore cnext_b cnext vdd vss s_inv
.ends simd_carry_gate

.subckt inv_u a y vdd vss
Mp y a vdd vdd CMOSP W=0.72u L=0.18u AD=0.324p AS=0.324p PD=2.34u PS=2.34u
Mn y a vss vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
.ends inv_u

.subckt inv_load a y vdd vss
Mp y a vdd vdd CMOSP W=1.8u L=0.18u AD=0.81p AS=0.81p PD=4.5u PS=4.5u
Mn y a vss vss CMOSN W=0.9u L=0.18u AD=0.405p AS=0.405p PD=2.7u PS=2.7u
.ends inv_load

.subckt simd8 a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0 s1 s2 s3 s4 s5 s6 s7 c8 c4 vdd vss
Xlower a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss adder
Xupper a4 a5 a6 a7 b4 b5 b6 b7 cnext s4 s5 s6 s7 c8 vdd vss adder
Xinterblock c4 simd_mode cnext vdd vss simd_carry_gate
.ends simd8

.subckt direct8 a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0 s1 s2 s3 s4 s5 s6 s7 c8 c4 vdd vss
Xlower a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss adder
Xupper a4 a5 a6 a7 b4 b5 b6 b7 c4 s4 s5 s6 s7 c8 vdd vss adder
.ends direct8
