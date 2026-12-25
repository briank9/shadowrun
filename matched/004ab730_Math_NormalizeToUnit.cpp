// STATUS: MATCH
// DOES: [Animation] Brings a position in an animation into the range from 0 to 1; values very near to 0 or 1 become exactly 0 or 1.
// FLAGS: /Od /Gy /arch:SSE2
bool __cdecl Math_IsWithinTolerance(float a, float b);

struct MathObj {
    float NormalizeToUnit(float x);
};

// FUNCTION: 004ab730
float MathObj::NormalizeToUnit(float x) {
    if (Math_IsWithinTolerance(x, 0.0001f))
        return 0;
    if (Math_IsWithinTolerance(1.0 - x, 0.0001f))
        return 1;
    if (x > 1.0) {
        while (x > 1.0)
            x = x - 1.0;
    }
    if (x < 0.0) {
        while (x < 1.0)
            x = x + 1.0;
    }
    return x;
}
