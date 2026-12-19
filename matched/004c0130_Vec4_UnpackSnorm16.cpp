// STATUS: 2.9%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0331
// FUNCTION: 004c0130
struct __declspec(align(16)) Vec4_004c0130 {
    float x, y, z, w;
};
struct S_004c0130 {
    short v[4];
    void unpack(Vec4_004c0130* out) const;
};
void S_004c0130::unpack(Vec4_004c0130* out) const {
    float inv = 0.0f;
    out->x = (float)((double)v[0] / 32767.0);
    out->y = (float)((double)v[1] / 32767.0);
    out->z = (float)((double)v[2] / 32767.0);
    out->w = (float)((double)v[3] / 32767.0);
    (void)inv;
}
