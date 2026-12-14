// STATUS: 99.2% one x87 operand order (ia.x * jac.ang0.x loads jac first); self-assigns of out[1] only steer x87 operand ranking
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(fabs)

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(float r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void add3(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub3(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline void mul3(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
    __forceinline void setMul3(float r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; }
    __forceinline float horizontalAdd3() const { return x + y + z; }
};

struct Accum {
    int pad[4];
    hkVector4 lin;      // +0x10
    hkVector4 ang;      // +0x20
    hkVector4 invMass;  // +0x30
};

struct Jac {
    hkVector4 lin;      // w = rhs
    hkVector4 ang0;     // w = invJacDiag
    hkVector4 ang1;
    float maxImpulse;   // +0x30
};

// FUNCTION: 00c0a2e0
void Physics_ApplyClampedImpulsePair(int a1, int a2, const Jac& jac, Accum& a, Accum& b, float* out)
{
    hkVector4 d; d.setSub4(a.lin, b.lin);
    hkVector4 x; x.setMul4(a.ang, jac.ang0);
    hkVector4 y; y.setMul4(b.ang, jac.ang1);
    d.mul4(jac.lin);
    x.add4(y);
    x.add4(d);
    float s = x.horizontalAdd3();
    float r = jac.lin.w - s;
    float imp = r * jac.ang0.w;
    float ai = (float)fabs(imp);
    if (ai > jac.maxImpulse) {
        float f = jac.maxImpulse / ai;
        imp = imp * f;
        out[1] = f;
    } else {
        out[1] = 1.0f;
    }
    hkVector4 ia; ia.setMul4(imp, a.invMass);
    hkVector4 ib; ib.setMul4(imp, b.invMass);
    hkVector4 la; la.setMul3(ia.w, jac.lin);
    hkVector4 lb; lb.setMul3(ib.w, jac.lin);
    out[1] = out[1];  // no code: only shifts x87 operand ranking
    a.lin.add3(la);
    b.lin.sub3(lb);
    ia.x *= jac.ang0.x; ia.y *= jac.ang0.y; ia.z *= jac.ang0.z;
    ib.x *= jac.ang1.x; ib.y *= jac.ang1.y; ib.z *= jac.ang1.z;
    out[1] = out[1];  // no code: only shifts x87 operand ranking
    a.ang.add3(ia);
    b.ang.add3(ib);
    out[0] += imp;
}
