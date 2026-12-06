// STATUS: MATCH
// FUNCTION: 004a48c0
float Math_Lerp(float a, float b, float t) {
    return (1.0 - t) * a + b * t;
}
