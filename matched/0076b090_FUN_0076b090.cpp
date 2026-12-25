// STATUS: MATCH
// DOES: [Math] Moves a value from one range into another one and keeps it inside the range.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0076b090
float __cdecl clamp_remap(float x, float a, float b, float lo, float hi) {
    if (x < a) x = a;
    else if (x > b) x = b;
    float denom = b - a;
    float t = (x - a) / denom;
    float span = hi - lo;
    return lo + t * span;
}
