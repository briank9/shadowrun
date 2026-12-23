// STATUS: 16.8% 194B vs 202B; only 4 instructions differ: the original copies alpha (fld st(0)) before each loop; RTM-like
// FLAGS: /O2 /Gy /GS- /EHs-c-
// FUNCTION: 00aa1bc0
void hk_00aa1bc0(float alpha, const float* src, float* dst, int n) {
    int i;
    
    for (i = 0; i < n - 1; ++i) {
        dst[i] += (double)alpha * (src[i] + src[i + 1]);
    }
    dst[n - 1] += 2.0f * alpha * src[n-1];
}
