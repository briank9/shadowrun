// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the value on a straight line between two points.
// NAME: Interpolate_Linear_009d11c0
// FUNCTION: 009d11c0
float __cdecl Wwise_FUN_009d11c0(float a, float b, float c, float d, float e) {
    return (e - a) / (c - a) * (d - b) + b;
}
