// STATUS: MATCH (local aligned Vec4 t written lane-by-lane to out)
// DOES: [Math] Turns four packed 16-bit values into floats from -1 to 1.
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 00980b10
struct __declspec(align(16)) Vec4_00980b10 {
    float x, y, z, w;
};
struct S_00980b10 {
    short v[4];
    void unpack(Vec4_00980b10* out) const;
};
void S_00980b10::unpack(Vec4_00980b10* out) const {
    Vec4_00980b10 t;
    t.x = (float)((double)v[0] / 32767.0);
    out->x = t.x;
    t.y = (float)((double)v[1] / 32767.0);
    out->y = t.y;
    t.z = (float)((double)v[2] / 32767.0);
    out->z = t.z;
    t.w = (float)((double)v[3] / 32767.0);
    out->w = t.w;
}
