// STATUS: 60.0% structure/frame identical (872 bytes); x87 tie-break operand order differs in bodyA cross x/y, bodyB rotate, first dot3 (~29 instrs)
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const float nx = a(1) * b(2) - a(2) * b(1);
        const float ny = a(2) * b(0) - a(0) * b(2);
        const float nz = a(0) * b(1) - a(1) * b(0);
        set(nx, ny, nz, 0.0f); }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void setMul(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void mul(const hkVector4& a) { x = x * a.x; y = y * a.y; z = z * a.z; w = w * a.w; }
    __forceinline void add(const hkVector4& a) { x = x + a.x; y = y + a.y; z = z + a.z; w = w + a.w; }
    __forceinline float dot3(const hkVector4& a) const { return y * a.y + x * a.x + z * a.z; }
    __forceinline float dot3b(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline float dot3c(const hkVector4& a) const { return y * a.y + x * a.x + z * a.z; }
    __forceinline void setCrossR(const hkVector4& b, const hkVector4& a) {
        const float nx = a(1) * b(2) - a(2) * b(1); const float ny = a(2) * b(0) - a(0) * b(2); const float nz = a(0) * b(1) - a(1) * b(0);
        set(nx, ny, nz, 0.0f); }
    __forceinline void setCrossA(const hkVector4& a, const hkVector4& b) {
        const float nx = a(1) * b(2) - a(2) * b(1); const float ny = a(2) * b(0) - a(0) * b(2); const float nz = a(0) * b(1) - a(1) * b(0);
        set(nx, ny, nz, 0.0f); }
};
struct hkRotation { hkVector4 c0, c1, c2; };
struct Accum {
    char type; char identity; char pad_2[0x30 - 2];
    hkVector4 invMasses;
    hkVector4 center;
    hkRotation rot;
};
struct LinInfo { hkVector4 pivotA; hkVector4 pivotB; hkVector4 dof; };
struct QueryIn { char pad_0[0x1c]; float rhsFactor; float virtMassFactor; char pad_24[0x30 - 0x24]; Accum* bodyA; Accum* bodyB; };
struct Jac {
    hkVector4 lin;
    hkVector4 ang0;
    hkVector4 ang1;
    __forceinline void setAngB(hkVector4& dst, const Accum* acc, const hkVector4& t) {
        if (acc->identity) {
            dst.x = t.x; dst.y = t.y; dst.z = t.z;
        } else {
            dst.x = t.x * acc->rot.c0.x + t.y * acc->rot.c1.x + t.z * acc->rot.c2.x; dst.y = t.x * acc->rot.c0.y + t.y * acc->rot.c1.y + t.z * acc->rot.c2.y; dst.z = t.x * acc->rot.c0.z + t.y * acc->rot.c1.z + t.z * acc->rot.c2.z;
        }
        dst.w = 0.0f;
    }
    __forceinline void setAng(hkVector4& dst, const Accum* acc, const hkVector4& t) {
        if (acc->identity) {
            dst.x = t.x; dst.y = t.y; dst.z = t.z;
        } else {
            dst.x = t.x * acc->rot.c0.x + t.y * acc->rot.c1.x + t.z * acc->rot.c2.x;
            dst.y = t.x * acc->rot.c0.y + t.y * acc->rot.c1.y + t.z * acc->rot.c2.y;
            dst.z = t.x * acc->rot.c0.z + t.y * acc->rot.c1.z + t.z * acc->rot.c2.z;
        }
        dst.w = 0.0f;
    }
};
struct QueryOut { Jac* jac; };

// FUNCTION: 00bdfd20
void Physics_ComputeConstraintJacobianC(const LinInfo& info, const QueryIn& in, QueryOut& out)
{
    
    float vmf = in.virtMassFactor;
    float f = in.rhsFactor;
    const Accum* A = in.bodyA;
    const Accum* B = in.bodyB;
    Jac* jac = out.jac;
    jac->lin = info.dof;
    hkVector4 dA; dA.setSub4(info.pivotA, A->center);
    hkVector4 dB; dB.setSub4(info.pivotA, B->center);
    {
        hkVector4 t; t.setCrossR(info.dof, dA);
        jac->setAng(jac->ang0, A, t);
    }
    {
        hkVector4 t; t.setCross(info.dof, dB);
        jac->setAngB(jac->ang1, B, t);
    }
    hkVector4 t0; t0.setMul(jac->ang0, jac->ang0);
    hkVector4 t1; t1.setMul(jac->ang1, jac->ang1);
    t0.mul(A->invMasses);
    t1.mul(B->invMasses);
    t0.add(t1);
    t0.w = B->invMasses.w + A->invMasses.w;
    float d = t0.x + t0.y + t0.z + t0.w;
    d = d + 1.1920929e-07;
    jac->ang1.w = d;
    jac->ang0.w = vmf / d;
    {
        hkVector4 e; e.setSub4(info.pivotA, info.pivotA); e.w = 0;
        float err = info.dof.dot3b(e);
        jac->lin.w = err * f;
    }
    {
        hkVector4 e; e.setSub4(info.pivotB, info.pivotA);
        float err = info.dof.dot3c(e);
        jac->lin.w = err * in.rhsFactor;
    }
    jac->lin.x += 1.1920929e-07;
    *(char*)&jac->lin = 5;
    out.jac = jac + 1;
}
