// STATUS: MATCH (100.0%) (double)(t.r.c2.x * qx) forces fld c2.x first without float spill, keeping x87 operands in register order
// Static Havok helper with register args (eax=bTc, esi=bTa, edi=outN); Caller() only gives the register convention.
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the nearest point and direction of two convex shapes from their transforms, in world space.
// NAME: hkGsk_getClosestInWorld_00b11cd0
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
};
struct hkRotation { hkVector4 c0, c1, c2; };
struct hkTransform {
    hkRotation r;
    hkVector4 t;
    void setMulInverseMul(const hkTransform& bTa, const hkTransform& bTc);
};
struct Body { char pad[0x10]; hkReal radius; };
struct Shape {
    int type;
    int sub;
    char pad8[0x18];
    hkVector4 p20;
    char pad30[0x70];
    hkVector4 pa0;
    char padb0[0x80];
    hkVector4 p130;
    void getClosest(const Body* a, const Body* b, const hkTransform& t, hkVector4& n);
};

// FUNCTION: 00b11cd0
static __declspec(noinline) void FUN_00b11cd0(const hkTransform& bTc, const hkTransform& bTa, hkVector4& outN,
                                             const Body* a, const Body* b, Shape* s, hkVector4& outP)
{
    hkTransform t;
    t.setMulInverseMul(bTa, bTc);
    hkVector4 n;
    s->getClosest(a, b, t, n);
    outN.x = bTa.r.c0.x * n.x + bTa.r.c1.x * n.y + bTa.r.c2.x * n.z;
    outN.y = bTa.r.c0.y * n.x + bTa.r.c1.y * n.y + bTa.r.c2.y * n.z;
    outN.z = bTa.r.c0.z * n.x + bTa.r.c1.z * n.y + bTa.r.c2.z * n.z;
    outN.w = 0.0f;
    hkReal d = n.w;
    hkVector4 p;
    if (s->type == 1) {
        p.x = s->p20.x; p.y = s->p20.y; p.z = s->p20.z;
    } else if (s->sub == 1) {
        p.x = s->pa0.x; p.y = s->pa0.y; p.z = s->pa0.z;
        p.x += d * n.x; p.y += d * n.y; p.z += d * n.z;
    } else {
        p.x = s->p130.x; p.y = s->p130.y; p.z = s->p130.z;
    }
    p.x -= d * n.x; p.y -= d * n.y; p.z -= d * n.z;
    hkReal qx = p.x - t.t.x; hkReal qy = p.y - t.t.y; hkReal qz = p.z - t.t.z;
    outP.x = t.r.c0.x * qx + t.r.c0.y * qy + t.r.c0.z * qz;
    outP.y = t.r.c1.x * qx + t.r.c1.y * qy + t.r.c1.z * qz;
    outP.z = (hkReal)((double)(t.r.c2.x * qx) + t.r.c2.y * qy + t.r.c2.z * qz);
    outP.w = 0.0f;
    outN.w = d - a->radius - b->radius;
}

void Caller(const hkTransform& x, const hkTransform& y, hkVector4& n, const Body* a, const Body* b, Shape* s, hkVector4& p)
{
    FUN_00b11cd0(x, y, n, a, b, s, p);
    FUN_00b11cd0(y, x, p, b, a, s, n);
}
