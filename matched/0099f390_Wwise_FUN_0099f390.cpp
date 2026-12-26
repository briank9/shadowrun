// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the smaller one of two numbers.
// NAME: Float_Min_0099f390
// FUNCTION: 0099f390
float Wwise_FUN_0099f390(float a, float b) {
    if (a < b) return a;
    return b;
}
