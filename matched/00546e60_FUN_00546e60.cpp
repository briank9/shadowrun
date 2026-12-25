// STATUS: MATCH
// DOES: [Math] Sets a vector of four floats to another one multiplied by a number.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct V4 {
    float x, y, z, w;
    V4& SetScaled(const V4* in, float s);
};

// FUNCTION: 00546e60
V4& V4::SetScaled(const V4* in, float s) {
    V4* o = this;
    o->x = (float)((double)in->x * (double)s);
    o->y = (float)((double)in->y * (double)s);
    o->z = (float)((double)in->z * (double)s);
    o->w = (float)((double)in->w * (double)s);
    return *this;
}
