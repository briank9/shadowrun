// STATUS: MATCH
// FUNCTION: 005f9970
float Score_ComputeWeighted(int first, int second, float value, float limit, float minimum) {
    if (first == 3 || second == 3 || (value > limit && minimum < limit))
        return 0.0f;
    return (float)(first * 20.0 + 1000.0 + second * 50.0 - value);
}
