// STATUS: MATCH
// DOES: [Math] Multiplies this vector with another one, value by value.
struct Vec3 {
    float x, y, z;
    Vec3* MulAssign(const Vec3* o);
};

// FUNCTION: 008ead70
Vec3* Vec3::MulAssign(const Vec3* o) {
    x = (float)((double)o->x * (double)x);
    y = (float)((double)o->y * (double)y);
    z = (float)((double)o->z * (double)z);
    return this;
}
