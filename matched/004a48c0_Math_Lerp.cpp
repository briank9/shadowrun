// STATUS: MATCH
// DOES: [Math] Returns the value between two floats at the given fraction.
// FUNCTION: 004a48c0
float Math_Lerp(float a, float b, float t) {
    return (1.0 - t) * a + b * t;
}
