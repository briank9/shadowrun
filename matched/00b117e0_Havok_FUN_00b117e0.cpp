// STATUS: 66.6% (insn 88.2%) structure/registers/frame right (static noinline, align(16) hkVector4, wrapped stack ptrs); x87 operand order left in first dot (y,x), cross A, lerp B, dot B
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct Motion { char pad[0x40]; hkVector4 c0; hkVector4 c1; };
struct MP { const Motion* p; };
struct VP { const hkVector4* p; };

template<class T> __forceinline T J_(T x) { return x ? x : x; }
static __forceinline void calcCom(const Motion* m, float time, hkVector4& out)
{
    float t = (time - m->c0.w) * m->c1.w;
    float s = 1.0f - t;
    out.x = s * m->c0.x + t * m->c1.x;
    out.y = s * m->c0.y + t * m->c1.y;
    out.z = s * m->c0.z + t * m->c1.z;
}

// FUNCTION: 00b117e0 ?F@@YAMPBUhkVector4@@00PBUMotion@@UMP@@UVP@@M@Z
static __declspec(noinline) float F(const hkVector4* n, const hkVector4* ang, const hkVector4* pt, const Motion* mB, MP mAw, VP lw, float time)
{
    const Motion* mA = J_(mAw.p);
    hkVector4 nl;
    const hkVector4* lin = J_(lw.p);
    nl.x = -lin->x; nl.y = -lin->y; nl.z = -lin->z;
    float rel = n->x * nl.x + n->y * nl.y + n->z * nl.z;
    {
        hkVector4 com; calcCom(mA, time, com);
        hkVector4 r; r.x = pt->x - com.x; r.y = pt->y - com.y; r.z = pt->z - com.z;
        hkVector4 c;
        c.x = r.y * ang[0].z - r.z * ang[0].y;
        c.y = r.z * ang[0].x - r.x * ang[0].z;
        c.z = r.x * ang[0].y - r.y * ang[0].x;
        float v = n->x * c.x + n->y * c.y + n->z * c.z;
        if (v <= 0.0f) rel += v * 1.2; else rel += v / 1.2;
    }
    {
        hkVector4 com; calcCom(mB, time, com);
        hkVector4 r; r.x = pt->x - com.x; r.y = pt->y - com.y; r.z = pt->z - com.z;
        hkVector4 c;
        c.x = ang[1].y * J_(&r)->z - J_(&ang[1].z)[0] * r.y;
        c.y = ang[1].z * r.x - ang[1].x * r.z;
        c.z = ang[1].x * r.y - ang[1].y * r.x;
        float v = n->x * c.x + n->y * c.y + n->z * c.z;
        if (v >= 0.0f) rel -= v * 1.2; else rel -= v / 1.2;
    }
    return rel;
}
float Use(const hkVector4* n, const hkVector4* d, const hkVector4* pt, const Motion* b, const hkVector4* o, float t) { MP q = {b + 1}; VP r = {o}; return F(n, d, pt, b, q, r, t) + F(d, n, pt, b + 2, q, r, t * 2); }
