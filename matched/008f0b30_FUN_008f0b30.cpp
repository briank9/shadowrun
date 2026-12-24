// STATUS: MATCH
// DOES: [Math] Sets this vector to a*sa + b*sb (computed in double precision) and returns it.
// FUNCTION: 008f0b30
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 {
    float x, y, z;
    Vec3& LinComb(const Vec3* a, float sa, const Vec3* b, float sb);
};

Vec3& Vec3::LinComb(const Vec3* a, float sa, const Vec3* b, float sb) {
    x = (float)((double)a->x * (double)sa + (double)b->x * (double)sb);
    y = (float)((double)a->y * (double)sa + (double)b->y * (double)sb);
    z = (float)((double)a->z * (double)sa + (double)b->z * (double)sb);
    return *this;
}
