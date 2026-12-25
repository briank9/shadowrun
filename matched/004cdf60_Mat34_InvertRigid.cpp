// STATUS: MATCH
// DOES: [Math] Inverts a matrix that only turns and shifts: swaps rows and columns of the rotation and turns the shift back.
// FUNCTION: 004cdf60
float* Mat34_InvertRigid(float* d, const float* s)
{
    d[0] = s[0];
    d[1] = s[3];
    d[2] = s[6];
    d[3] = s[1];
    d[4] = s[4];
    d[5] = s[7];
    d[6] = s[2];
    d[7] = s[5];
    d[8] = s[8];
    d[9] = -s[9] * s[0] - s[10] * s[1] - s[11] * s[2];
    d[10] = -s[9] * s[3] - s[10] * s[4] - s[11] * s[5];
    d[11] = -s[9] * s[6] - s[7] * s[10] - s[8] * s[11];
    return d;
}
