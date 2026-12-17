// STATUS: 37.8% x87 float: original uses memory-operand fsub on each param; ours duplicates loads
// FLAGS: /O2 /Gy
// FUNCTION: 009d11c0
float __cdecl Wwise_FUN_009d11c0(float a, float b, float c, float d, float e) {
    return (e - a) / (c - a) * (d - b) + b;
}
