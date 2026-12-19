// FUNCTION: 0x00a40570
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
namespace Havok {
void hk_00a40570(float t, float maxT, int count, int* outIdx, float* outFrac) {
    if (t >= maxT) {
        *outIdx = count - 2;
        *outFrac = 1.0f;
    }
    int idx = (int)(t * (float)(count - 1));
    *outIdx = idx;
    *outFrac = t * (float)(count - 1) - (float)idx;
}
}
