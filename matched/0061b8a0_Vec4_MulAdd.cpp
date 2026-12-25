// STATUS: MATCH
// DOES: [Math] Adds the product of two vectors, value by value, to this one (four values).
// FUNCTION: 0061b8a0
struct Vec4 {
    float x, y, z, w;
    void MulAdd(const Vec4* a, const Vec4* b);
};
void Vec4::MulAdd(const Vec4* a, const Vec4* b) {
    x = (float)((double)a->x * (double)b->x + (double)x);
    y = (float)((double)a->y * (double)b->y + (double)y);
    z = (float)((double)a->z * (double)b->z + (double)z);
    w = (float)((double)a->w * (double)b->w + (double)w);
}
