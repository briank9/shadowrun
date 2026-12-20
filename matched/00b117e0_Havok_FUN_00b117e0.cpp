// FLAGS: /O2 /Gy
struct Vec3 { float x, y, z, w; };
struct Body { char pad[0x40]; float p0x, p0y, p0z, t0; float p1x, p1y, p1z, invDt; };
struct BP { const Body* p; };
struct VP { const Vec3* p; };
// FUNCTION: 00b117e0 ?F@@YAMPBUVec3@@00PBUBody@@UBP@@UVP@@M@Z
static __declspec(noinline) float F(const Vec3* n, const Vec3* dir, const Vec3* pt, const Body* b, BP ap, VP op, float t)
{
    const Body* a = ap.p; const Vec3* o = op.p;
    Vec3 no; no.x = -o->x; no.y = -o->y; no.z = -o->z;
    float d = n->x * no.x + n->y * no.y + n->z * no.z;
    float sA = (t - a->t0) * a->invDt; float wA = 1.0f - sA;
    Vec3 pA; pA.x = a->p0x * wA + a->p1x * sA; pA.y = a->p0y * wA + a->p1y * sA; pA.z = a->p0z * wA + a->p1z * sA;
    Vec3 qA; qA.x = pt->x - pA.x; qA.y = pt->y - pA.y; qA.z = pt->z - pA.z;
    Vec3 c; c.x = qA.y * dir[0].z - qA.z * dir[0].y; c.y = qA.z * dir[0].x - qA.x * dir[0].z; c.z = qA.x * dir[0].y - qA.y * dir[0].x;
    float v = n->x * c.x + n->y * c.y + n->z * c.z;
    if (v > 0.0f) v = (float)(v / 1.2); else v = (float)(v * 1.2);
    v = v + d;
    float sB = (t - b->t0) * b->invDt; float wB = 1.0f - sB;
    Vec3 pB; pB.x = b->p0x * wB + b->p1x * sB; pB.y = b->p0y * wB + b->p1y * sB; pB.z = b->p0z * wB + b->p1z * sB;
    Vec3 qB; qB.x = pt->x - pB.x; qB.y = pt->y - pB.y; qB.z = pt->z - pB.z;
    Vec3 e; e.x = qB.y * dir[1].z - qB.z * dir[1].y; e.y = qB.z * dir[1].x - qB.x * dir[1].z; e.z = qB.x * dir[1].y - qB.y * dir[1].x;
    float vb = n->x * e.x + n->y * e.y + n->z * e.z;
    if (vb < 0.0f) return (float)(v - vb / 1.2);
    return (float)(v - vb * 1.2);
}
float Use(const Vec3* n, const Vec3* dir, const Vec3* pt, const Body* b, const Vec3* o, float t) { BP q = {b + 1}; VP r = {o}; return F(n, dir, pt, b, q, r, t) + F(dir, n, pt, b + 2, q, r, t * 2); }
