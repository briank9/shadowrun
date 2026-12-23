// COMPILER: RTM
// STATUS: MATCH
// DOES: [Physics] Adds each pair of neighbouring samples, scaled by a factor, onto the output samples; the last one counts double.
// FLAGS: /O2 /Gy /GS- /EHs-c-
// FUNCTION: 00aa1bc0
void hk_00aa1bc0(float alpha, const float* src, float* dst, int n) {
    int i;
    
    for (i = 0; i < n - 1; ++i) {
        dst[i] += (double)alpha * (src[i] + src[i + 1]);
    }
    dst[n - 1] += 2.0f * alpha * src[n-1];
}
