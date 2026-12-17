// STATUS: 37.8% (x87 interpolation; original reads the params from memory per operation, ours loads them to registers)
// FUNCTION: 00993970
float Wwise_FUN_00993970(float a, float b, float c, float d, float e) {
    return (e - a) / (c - a) * (d - b) + b;
}
