// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a solver row for one direction with a point on each body and a given error, and moves the write position on.
// NAME: hkSolver_BuildLinearRowGivenError
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a(1) * b(2) - a(2) * b(1);
        const hkReal ny = a(2) * b(0) - a(0) * b(2);
        const hkReal nz = a(0) * b(1) - a(1) * b(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void mul4(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; w = a.w * w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
};

struct hkMatrix3 { hkVector4 col0, col1, col2; };

struct Body {
    char pad0;
    bool m_fixed;
    char pad2[0x2e];
    hkVector4 m_invMasses;
    hkVector4 m_com;
    hkMatrix3 m_invInertia;
};

struct QueryIn {
    char pad0[0x1c];
    hkReal m_rhsFactor;
    hkReal m_virtMassFactor;
    char pad24[0xc];
    Body* m_bodyA;
    Body* m_bodyB;
};

struct Jac {
    hkVector4 m_linear;
    hkVector4 m_angular[2];
    hkReal getInvMass(const Body& a, const Body& b) const;
};

__forceinline hkReal Jac::getInvMass(const Body& a, const Body& b) const
{
    hkVector4 t0; t0.setMul4(m_angular[0], m_angular[0]);
    hkVector4 t1; t1.setMul4(m_angular[1], m_angular[1]);
    t0.mul4(a.m_invMasses);
    t1.mul4(b.m_invMasses);
    t0.add4(t1);
    t0.w = b.m_invMasses.w + a.m_invMasses.w;
    hkReal s = t0.x + t0.y + t0.z + t0.w;
    return hkReal(s + (double)1.1920929e-07f);
}

struct QueryOut { Jac* m_jac; };

struct Bilateral {
    hkVector4 m_pivot;
    hkVector4 pad10;
    hkVector4 m_axis;
};

__forceinline void RotateDir(hkVector4& o, const hkMatrix3& r, const hkVector4& v)
{
    o.x = r.col0.x * v.x + r.col1.x * v.y + r.col2.x * v.z;
    o.y = r.col0.y * v.x + r.col1.y * v.y + r.col2.y * v.z;
    o.z = r.col0.z * v.x + r.col1.z * v.y + r.col2.z * v.z;
}


// FUNCTION: 00be0360
void Constraint_ComputeEffectiveMass(const Bilateral* info, const QueryIn* in, QueryOut* out, hkReal rhs)
{
    Jac* jac = out->m_jac;
    hkReal virtMass = in->m_virtMassFactor;
    const Body* bA = in->m_bodyA;
    const Body* bB = in->m_bodyB;
    const hkVector4& axis = info->m_axis;
    jac->m_linear = axis;

    hkVector4 rA; rA.setSub4(info->m_pivot, bA->m_com);
    hkVector4 rB; rB.setSub4(info->m_pivot, bB->m_com);

    {
        hkVector4 c; c.setCross(rA, axis);
        c.y = c.y;   // no-code self-assign: fixes body A rotated-dir y/z x87 term order
        if (bA->m_fixed) {
            jac->m_angular[0].x = c.x; jac->m_angular[0].y = c.y; jac->m_angular[0].z = c.z;
        } else {
            RotateDir(jac->m_angular[0], bA->m_invInertia, c);
        }
        jac->m_angular[0].w = 0.0f;
    }
    {
        hkVector4 c; c.setCross(axis, rB);
        if (bB->m_fixed) {
            jac->m_angular[1].x = c.x; jac->m_angular[1].y = c.y; jac->m_angular[1].z = c.z;
        } else {
            RotateDir(jac->m_angular[1], bB->m_invInertia, c);
        }
        jac->m_angular[1].w = 0.0f;
    }
    hkReal invMass = jac->getInvMass(*bA, *bB);
    jac->m_angular[1].w = invMass;
    jac->m_angular[0].w = virtMass / invMass;
    jac->m_linear.w = in->m_rhsFactor * rhs;
    *(hkReal*)jac = hkReal(*(hkReal*)jac + (double)1.1920929e-07f);
    *(unsigned char*)jac = 5;
    out->m_jac = jac + 1;
}
