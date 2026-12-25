// STATUS: MATCH
// DOES: [Math] Divides a vector of four values by a number and stores the result.
struct V4 {
    float x, y, z, w;
    V4& SetScaledInv(const V4* a, float s);
};

// FUNCTION: 006fc3a0
V4& V4::SetScaledInv(const V4* a, float s) {
    float inv = (float)(1.0 / (double)s);
    x = (float)((double)a->x * (double)inv);
    y = (float)((double)a->y * (double)inv);
    z = (float)((double)a->z * (double)inv);
    w = (float)((double)a->w * (double)inv);
    return *this;
}
