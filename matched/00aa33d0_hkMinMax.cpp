// STATUS: 9.6% reconstructed Havok min/max loop from disasm; outMin/outMax reg args differ
// FUNCTION: 00aa33d0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
void __cdecl hkMinMax(const float* arr, int count, float& outMin, float& outMax) {
    if (count <= 0) {
        outMin = 0.0f;
        outMax = 0.0f;
        return;
    }
    outMax = arr[0];
    outMin = arr[0];
    for (int i = 0; i < count; ++i) {
        if (arr[i] > outMax) {
            outMax = arr[i];
        } else if (arr[i] < outMin) {
            outMin = arr[i];
        }
    }
}
