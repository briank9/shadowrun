// STATUS: 28.0% (x87 min). Original: fld a; fcomp b; fnstsw; test ah,5; jp; fld a; ret / fld b; ret. Ours ends with an extra fstp.
// FLAGS: /O2 /Gy
// FUNCTION: 0099f390
float Wwise_FUN_0099f390(float a, float b) {
    if (a < b) return a;
    return b;
}
