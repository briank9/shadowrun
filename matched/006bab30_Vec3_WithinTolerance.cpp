// FUNCTION: 006bab30
// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Tells whether two points are nearly equal.
// NAME: Vec3_IsNear_006bab30

struct Vec3 {
    float x, y, z;
    int withinTolerance(const Vec3* o, const Vec3* tol);
};

static __forceinline float abs_f(float v) {
    unsigned int u = *(unsigned int*)&v & 0x7fffffff;
    return *(float*)&u;
}

int Vec3::withinTolerance(const Vec3* o, const Vec3* tol) {
    float dy = (float)((double)y - (double)o->y);
    if ((double)abs_f(dy) <= (double)tol->y) {
        float dx = (float)((double)x - (double)o->x);
        if ((double)abs_f(dx) <= (double)tol->x) {
            float dz = (float)((double)z - (double)o->z);
            if ((double)abs_f(dz) <= (double)tol->z) {
                return 1;
            }
        }
    }
    return 0;
}
