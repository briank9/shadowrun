// STATUS: MATCH
// DOES: [Math] Blends between two vectors of four values: the factor 0 gives the first and 1 the second.
struct Vec4h {
    float x, y, z, w;
    void Lerp(const Vec4h* a, const Vec4h* b, float t);
};
// FUNCTION: 0060b300
void Vec4h::Lerp(const Vec4h* a, const Vec4h* b, float t) {
    float s = (float)(1.0 - (double)t);
    x = (float)((double)a->x * (double)s + (double)b->x * (double)t);
    y = (float)((double)a->y * (double)s + (double)b->y * (double)t);
    z = (float)((double)a->z * (double)s + (double)b->z * (double)t);
    w = (float)((double)a->w * (double)s + (double)b->w * (double)t);
}
