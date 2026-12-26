// STATUS: MATCH - unsigned count, no early return, real division
// FLAGS: /O2 /Gy
// DOES: [Animation] Finds the frame before a point in time and the share of the way to the next one; past the end the last pair is used, though the result is then worked out again.
// NAME: hkInterleavedSkeletalAnimation_getFrameAndDelta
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
