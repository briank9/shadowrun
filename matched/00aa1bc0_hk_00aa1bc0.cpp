// STATUS: 1.0% stencil loop unrolling/pointer scheduling differs
// FUNCTION: 00aa1bc0
void hk_00aa1bc0(float alpha, const float* src, float* dst, int n) {
    int i;
    for (i = 0; i < n - 1; ++i) {
        dst[i] = (src[i] + src[i + 1]) * alpha + dst[i];
    }
    dst[n - 1] = (alpha + alpha) * src[n - 1] + dst[n - 1];
}
