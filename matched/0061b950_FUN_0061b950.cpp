// STATUS: MATCH
// DOES: [Math] Subtracts a vector times a factor from this one (four values).
// FUNCTION: 0061b950
struct Vec4_0061b950 {
    float x, y, z, w;
    void MulSub(float s, const Vec4_0061b950* v);
};
void Vec4_0061b950::MulSub(float s, const Vec4_0061b950* v) {
    x = (float)((double)x - (double)v->x * (double)s);
    y = (float)((double)y - (double)v->y * (double)s);
    z = (float)((double)z - (double)v->z * (double)s);
    w = (float)((double)w - (double)v->w * (double)s);
}
