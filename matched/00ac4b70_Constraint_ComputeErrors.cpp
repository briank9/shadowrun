// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how far a constraint is off.
// NAME: hkConstraint_CalcErrors
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
};
struct hkQuaternion { hkVector4 v; };
struct hkRotation {
    hkVector4 c[3];
    void set(const hkQuaternion& q);
};
struct hkTransform {
    hkRotation r;
    hkVector4 t;
};

struct Obj {
    char pad0[0xb0];
    hkTransform m_transform;   // 0xb0
    char pad1[0x100 - 0xf0];
    hkVector4 m_pivotA;        // 0x100
    char pad2[0x130 - 0x110];
    hkVector4 m_pivotB;        // 0x130
};

// FUNCTION: 00ac4b70
static __declspec(noinline) void Constraint_ComputeErrors(const hkQuaternion* q, Obj* o)
{
    hkTransform& t = o->m_transform;
    t.r.set(*q);
    hkReal b0 = o->m_pivotB.x;
    hkReal b1 = o->m_pivotB.y;
    hkReal b2 = o->m_pivotB.z;
    hkVector4 r;
    r.x = t.r.c[0].x * b0 + t.r.c[1].x * b1 + t.r.c[2].x * b2;
    r.y = t.r.c[0].y * b0 + t.r.c[1].y * b1 + t.r.c[2].y * b2;
    r.z = t.r.c[0].z * b0 + t.r.c[1].z * b1 + t.r.c[2].z * b2;
    r.w = 0.0f;
    t.t.x = o->m_pivotA.x - r.x;
    t.t.y = o->m_pivotA.y - r.y;
    t.t.z = o->m_pivotA.z - r.z;
    t.t.w = o->m_pivotA.w - r.w;
}

void Caller(const hkQuaternion* q, Obj* o)
{
    Constraint_ComputeErrors(q, o);
}
