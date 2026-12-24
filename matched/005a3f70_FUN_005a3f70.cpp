// STATUS: MATCH
// FUNCTION: 0x005a3f70
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c- /arch:SSE2
// DOES: [Math] Makes a box larger so that it also holds a given point.
// NAME: Box_IncludePoint

struct Vec3 {
    float x, y, z;
};

struct AABB {
    Vec3 min;
    Vec3 max;
    AABB* include(const AABB* a, const Vec3* p);
};

static __forceinline float fmin_d(float a, float b) {
    return ((double)a < (double)b) ? a : b;
}

static __forceinline float fmax_d(float a, float b) {
    return ((double)a > (double)b) ? a : b;
}

AABB* AABB::include(const AABB* a, const Vec3* p) {
    min.x = fmin_d(a->min.x, p->x);
    min.y = fmin_d(a->min.y, p->y);
    min.z = fmin_d(a->min.z, p->z);
    max.x = fmax_d(a->max.x, p->x);
    max.y = fmax_d(a->max.y, p->y);
    max.z = fmax_d(a->max.z, p->z);
    return this;
}
