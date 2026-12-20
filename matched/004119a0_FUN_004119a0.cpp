// 004119a0 variant 1: float compare without double casts
// FUNCTION: 004119a0
float __cdecl Pick_Float(float a, int b, float c) {
    float x = (float)b;
    if (a < x) return x;
    if (c < a) return x;
    return a;
}
