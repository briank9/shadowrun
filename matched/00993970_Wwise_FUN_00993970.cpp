// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// DOES: [Math] Works out the value on a straight line between two points.
// NAME: Interpolate_Linear_00993970
// COMPILER: 1310
// FUNCTION: 00993970
float Wwise_FUN_00993970(float a, float b, float c, float d, float e) {
    return (e - a) / (c - a) * (d - b) + b;
}
