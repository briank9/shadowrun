// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the value on a straight line between two points; outside of them the nearer end counts.
// FUNCTION: 009c7780
float __cdecl Math_LerpClamped(float x0, float y0, float x1, float y1, float x) {
    if (x <= x0) return y0;
    if (x >= x1) return y1;
    return ((x - x0) / (x1 - x0)) * (y1 - y0) + y0;
}
