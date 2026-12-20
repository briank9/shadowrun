// FLAGS: /O2 /Gy /EHsc /GS /MD
// FUNCTION: 00aa1c90
void hk_00aa1c90(float s, float* out, float* in, int n) {
    int i = 1;
    while (i + 3 < n) {
        out[i] += (in[i - 1] + in[i]) * s;
        out[i + 1] += (in[i] + in[i + 1]) * s;
        out[i + 2] += (in[i + 1] + in[i + 2]) * s;
        out[i + 3] += (in[i + 2] + in[i + 3]) * s;
        i += 4;
    }
    for (; i < n; ++i) {
        out[i] += (in[i - 1] + in[i]) * s;
    }
    out[0] += (s + s) * in[0];
}
