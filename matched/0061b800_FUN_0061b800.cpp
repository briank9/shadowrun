// STATUS: MATCH
// DOES: [Math] Adds a vector times a factor to this one (four values).
// FUNCTION: 0061b800
struct Vec4_0061b800 {
    float x, y, z, w;
    void MulAdd(float s, const Vec4_0061b800* v);
};
void Vec4_0061b800::MulAdd(float s, const Vec4_0061b800* v) {
    x = (float)((double)v->x * (double)s + (double)x);
    y = (float)((double)v->y * (double)s + (double)y);
    z = (float)((double)v->z * (double)s + (double)z);
    w = (float)((double)v->w * (double)s + (double)w);
}
