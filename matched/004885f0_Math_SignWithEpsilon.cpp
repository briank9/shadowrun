// STATUS: MATCH
// FUNCTION: 004885f0
float SignWithEpsilon(float x, float epsilon) {
    return x < -epsilon ? -1.0f : x > epsilon ? 1.0f : 0.0f;
}
