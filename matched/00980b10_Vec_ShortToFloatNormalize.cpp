// STATUS: 11.4%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0331
// FUNCTION: 00980b10
struct __declspec(align(16)) Vec4_00980b10 {
    float x, y, z, w;
};
struct S_00980b10 {
    short v[4];
    void unpack(Vec4_00980b10* out) const;
};
void S_00980b10::unpack(Vec4_00980b10* out) const {
    Vec4_00980b10 tmp;
    tmp.x = (float)((double)v[0] / 32767.0);
    tmp.y = (float)((double)v[1] / 32767.0);
    tmp.z = (float)((double)v[2] / 32767.0);
    tmp.w = (float)((double)v[3] / 32767.0);
    *out = tmp;
}
