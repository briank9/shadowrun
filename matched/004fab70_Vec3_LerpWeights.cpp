// STATUS: MATCH
// DOES: [Math] Sets a vector to a blend of two vectors with the given weight of the second one.
// FUNCTION: 004fab70
struct Vec3 {
    float x, y, z;
    Vec3* Lerp(const Vec3* a, const Vec3* b, float t);
};
extern const float g_one_f;
Vec3* Vec3::Lerp(const Vec3* a, const Vec3* b, float t) {
    float s = (float)((double)g_one_f - (double)t);
    x = (float)((double)a->x * (double)s + (double)b->x * (double)t);
    y = (float)((double)a->y * (double)s + (double)b->y * (double)t);
    z = (float)((double)a->z * (double)s + (double)b->z * (double)t);
    return this;
}
