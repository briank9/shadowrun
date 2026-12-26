// FUNCTION: 0x00aa2810
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] Wavelet transform of a row of numbers: splits it in two halves again and again and applies the two steps to them.
// NAME: Wavelet_Transform
extern void __cdecl hk_00aa1e60(float* dst, float* src, unsigned int n);
extern void __cdecl hk_00aa1bc0(float c, float* a, float* b, unsigned int n);
extern void __cdecl hk_00aa1c90(float c, float* a, float* b, unsigned int n);
extern const float g_c1;
extern const float g_c2;

void hk_00aa2810(float* arr, unsigned int n) {
    while (n > 1) {
        hk_00aa1e60(arr, arr, n);
        n >>= 1;
        float* half = arr + n;
        hk_00aa1bc0(g_c1, arr, half, n);
        hk_00aa1c90(g_c2, arr, half, n);
    }
}
