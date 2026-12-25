// STATUS: MATCH
// DOES: [Math] Returns -1, 0 or 1 for a negative, almost zero or positive float, with the given tolerance.
// FUNCTION: 004885f0
float SignWithEpsilon(float x, float epsilon) {
    return x < -epsilon ? -1.0f : x > epsilon ? 1.0f : 0.0f;
}
