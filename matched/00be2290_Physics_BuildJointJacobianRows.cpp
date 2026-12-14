// STATUS: 28.5% loop/counter/frame/x87 constant regs right (3-row do-while over identity rows, A/B/jac hoisted); in-pointer reg choice in prologue and x87 tie-break operand order differ (890 vs 872 bytes)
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
    __forceinline void setCrossR(const hkVector4& b, const hkVector4& a) {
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
};
struct hkRotation { hkVector4 c0, c1, c2; };
struct Accum {
    char type; char identity; char pad_2[0x30 - 2];
    hkVector4 invMasses;
    hkVector4 center;
    hkRotation rot;
};
struct QueryIn { char pad_0[0x1c]; float rhsFactor; float virtMassFactor; char pad_24[0x30 - 0x24]; Accum* bodyA; Accum* bodyB; };
struct Jac {
    hkVector4 lin;
    hkVector4 ang0;
    hkVector4 ang1;
    __forceinline void setAng2(hkVector4& dst, const Accum* acc, const hkVector4& t) {
        if (acc->identity) {
            dst.x = t.x; dst.y = t.y; dst.z = t.z;
        } else {
            float a = t.x, b = t.y, c = t.z;
            dst.x = a * acc->rot.c0.x + b * acc->rot.c1.x + c * acc->rot.c2.x;
            dst.y = a * acc->rot.c0.y + b * acc->rot.c1.y + c * acc->rot.c2.y;
            dst.z = a * acc->rot.c0.z + b * acc->rot.c1.z + c * acc->rot.c2.z;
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
extern const hkVector4 g_identityRows[3];

// FUNCTION: 00be2290
void Physics_BuildJointJacobianRows(const hkVector4& pivotA, const hkVector4& pivotB, const QueryIn& in, QueryOut& out)
{
    const Accum* A = in.bodyA; const Accum* B = in.bodyB; Jac* jac = out.jac; const hkVector4* pd = g_identityRows; int n = 3;
    do {
        const hkVector4& dof = *pd;
        float vmf = in.virtMassFactor;
        float f = in.rhsFactor;
        jac->lin = dof;
        hkVector4 dA; dA.setSub4(pivotA, A->center);
        hkVector4 dB; dB.setSub4(pivotB, B->center);
        {
            hkVector4 t; t.setCross(dA, dof);
            jac->setAng2(jac->ang0, A, t);
        }
        {
            hkVector4 t; t.setCross(dof, dB);
            jac->setAng(jac->ang1, B, t);
        }
        hkVector4 t0; t0.setMul(jac->ang0, jac->ang0);
        hkVector4 t1; t1.setMul(jac->ang1, jac->ang1);
        t0.setMul(A->invMasses, t0);
        t1.setMul(B->invMasses, t1);
        t1.add(t0); t0 = t1;
        t0.w = B->invMasses.w + A->invMasses.w;
        float d = t0.y + t0.x + t0.z + t0.w;
        d = d + 1.1920929e-07;
        jac->ang1.w = d;
        jac->ang0.w = vmf / d;
        {
            hkVector4 e; e.setSub4(pivotB, pivotA);
            float err = e.dot3(dof);
            jac->lin.w = err * f;
        }
        jac->lin.x += 1.1920929e-07;
        *(char*)&jac->lin = 5;
        jac++;
        pd++; } while (--n); if (0) {
    }
    out.jac = jac;
}