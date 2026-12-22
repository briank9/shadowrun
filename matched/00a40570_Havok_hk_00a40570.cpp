// STATUS: MATCH - unsigned count, no early return, real division
// FLAGS: /O2 /Gy
// FUNCTION: 00a40570
void hk_00a40570(float t, float dur, unsigned n, int* outIdx, float* outFrac)
{
    if (t > dur) {
        *outIdx = n - 2;
        *outFrac = 1.0f;
    }
    float dt = dur / (float)(n - 1);
    float f = t / dt;
    *outIdx = (int)f;
    *outFrac = f - *outIdx;
}
