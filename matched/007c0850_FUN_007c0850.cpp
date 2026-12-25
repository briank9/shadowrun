// STATUS: MATCH (copy of 004fab10 scale)
// DOES: [Math] Sets a vector to another vector multiplied by a number.
struct V3 {
    float x, y, z;
    V3* ScaleFrom(const V3* a, float s);
};

// FUNCTION: 007c0850
V3* V3::ScaleFrom(const V3* a, float s) {
    x = (float)((double)a->x * (double)s);
    y = (float)((double)a->y * (double)s);
    z = (float)((double)a->z * (double)s);
    return this;
}
