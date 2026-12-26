// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the speed of two bodies against each other in the directions of a constraint, from their turning and straight speeds.
// NAME: hkSolver_CalcPointVelocity
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkMatrix3 {
    hkVector4 c0, c1, c2;
};

__forceinline void SetMul3(hkVector4& r, const hkMatrix3& m, const hkVector4& v)
{
    float v0 = v.x;
    float v1 = v.y;
    float v2 = v.z;
    r.x = m.c0.x * v0 + m.c1.x * v1 + m.c2.x * v2;
    r.y = m.c0.y * v0 + m.c1.y * v1 + m.c2.y * v2;
    r.z = m.c0.z * v0 + m.c1.z * v1 + m.c2.z * v2;
    r.w = 0.0f;
}

__forceinline void SetMulT3(hkVector4& r, const hkMatrix3& m, const hkVector4& v)
{
    float v0 = v.x;
    float v1 = v.y;
    float v2 = v.z;
    r.x = m.c0.x * v0 + m.c0.y * v1 + m.c0.z * v2;
    r.y = m.c1.x * v0 + m.c1.y * v1 + m.c1.z * v2;
    r.z = m.c2.x * v0 + m.c2.y * v1 + m.c2.z * v2;
    r.w = 0.0f;
}

struct Mats {
    hkMatrix3 m0;
    hkVector4 pad_30[4];
    hkMatrix3 m1;
    hkVector4 pad_a0[4];
    hkMatrix3 m2;
};

struct Body {
    hkVector4 pos;
    hkVector4 v;
};

// FUNCTION: 00c1c550
void Math_ComputeJacobianRow(const Mats* m, const Body* b, const Body* c, hkVector4* out)
{
    hkVector4 r1;
    SetMul3(r1, m->m0, b->v);
    hkVector4 r2;
    SetMul3(r2, m->m1, c->v);
    hkVector4 d;
    for (int i = 0; i < 3; i++)
        (&d.x)[i] = (&b->pos.x)[i] - (&c->pos.x)[i];
    d.y = d.y; // no-code self-assigns fix the final out.y/out.z fadd operand order
    d.z = d.z;
    r1.x = r1.x - r2.x;
    r1.y = r1.y - r2.y;
    r1.z = r1.z - r2.z;
    r1.w = r1.w - r2.w;
    SetMulT3(d, m->m2, d);
    out->x = r1.x + d.x;
    out->y = d.y + r1.y;
    out->z = d.z + r1.z;
    out->w = d.w + r1.w;
}
