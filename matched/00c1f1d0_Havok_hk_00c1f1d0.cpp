// FLAGS: /O2 /Gy
// FUNCTION: 00c1f1d0
void hk_00c1f1d0(bool* ok, const float* m, float* out, float eps) {
    float det = m[0] * m[3] - m[2] * m[1];
    if (det * det < eps * eps) {
        *ok = false;
        return;
    }
    float inv = 1.0f / det;
    float a0 = -m[1] * inv;
    float a1 = -m[2] * inv;
    float a2 = m[0] * inv;
    out[0] = inv * m[3];
    out[2] = a0;
    out[1] = a1;
    out[3] = a2;
    *ok = true;
}
