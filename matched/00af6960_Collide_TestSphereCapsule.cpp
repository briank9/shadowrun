// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Compares two faces by direction and distance and decides whether they belong to a contact: 0, 1 or 2 (use not known; the old label names a ball and a capsule).
// NAME: hkBoxBox_CheckAxis_00af6960
struct Vec3A {
    float x, y, z, w;
    __forceinline float dot3(const Vec3A& o) const { return x * o.x + y * o.y + z * o.z; }
    __forceinline void setSub3(const Vec3A& a, const Vec3A& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
};

struct Cap {
    Vec3A pos;
    Vec3A dir;   // w = radius
    int type;
};

// FUNCTION: 00af6960
static __declspec(noinline) int Collide_TestSphereCapsule(const Cap* a, const Cap* b, float r1, const float* p, float r2)
{
    const float& ra = a->dir.w;
    const float& rb = b->dir.w;
    __declspec(align(16)) Vec3A r;
    {
        __declspec(align(16)) Vec3A d;
        d.setSub3(a->pos, b->pos);
        r.x = d.dot3(b->dir);
        r.y = d.dot3(a->dir);
    }
    float c = a->dir.y * b->dir.y + a->dir.x * b->dir.x + a->dir.z * b->dir.z;
    float ny = -r.y;
    float dist = ny + r1 * (c - 1.0);
    float x = r.x + r1 * (c - 1.0);
    float sum = r1 + r2;
    if (dist > sum)
        return 0;
    if (c > (double)0.9999f && a->type == 0xffff)
        return 0;
    if (a->type == 0xffff && c < (double)0.8f && dist + x < (double)0.1f) {
        float lim = -sum * 2.0f;
        if (rb + ra < lim)
            return 2;
    }
    float z = 0.0f;
    if (a->type != 0xffff)
        z = *p * (double)0.05f;
    if (!(b->dir.w <= a->dir.w - z))
        return 1;
    return 0;
}

int Caller(const Cap* a, const Cap* b, float r1, const float* p, float r2)
{
    return Collide_TestSphereCapsule(a, b, r1, p, r2) + Collide_TestSphereCapsule(b, a, r2, p, r1);
}
