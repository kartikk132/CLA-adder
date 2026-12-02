* Standard output load used throughout the project.
.subckt inv_load a y vdd vss
.param LAMBDA=0.09u
Mp y a vdd vdd CMOSP W={20*LAMBDA} L={2*LAMBDA}
+ AD=0.81p AS=0.81p PD=4.5u PS=4.5u
Mn y a vss vss CMOSN W={10*LAMBDA} L={2*LAMBDA}
+ AD=0.405p AS=0.405p PD=2.7u PS=2.7u
.ends inv_load
