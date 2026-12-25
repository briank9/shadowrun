// STATUS: MATCH
// DOES: [Math] Divides a point with four values by its last one, which gives the point with three values.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float kOne;
struct V4 {
    float x, y, z, w;
    V4& SetHomogenized(const V4* in);
};

// FUNCTION: 006cb030
V4& V4::SetHomogenized(const V4* in) {
    V4* o = this;
    double inv = (double)kOne / (double)in->w;
    o->x = (float)((double)in->x * (double)(float)inv);
    o->y = (float)((double)in->y * (double)(float)inv);
    o->z = (float)((double)in->z * (double)(float)inv);
    return *this;
}
