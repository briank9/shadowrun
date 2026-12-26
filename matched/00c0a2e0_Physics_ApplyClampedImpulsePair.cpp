// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves a friction row for sliding: the push never gets larger than allowed.
// NAME: hkSolver_SolveLinearFriction
#include <math.h>
#pragma intrinsic(fabs)
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { const float& dh0_0 = y; const float& dh0_1 = x; const float& dh0_2 = x; const float& dh0_3 = a.x; const float& dh0_4 = a.y; const float& dh0_5 = x; x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {  x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(float r, const hkVector4& a) {  x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void mul4(const hkVector4& a) {  x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add4(const hkVector4& a) {  x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void add3(const hkVector4& a) {  x += a.x; y += a.y; z += a.z; }
    __forceinline void sub3(const hkVector4& a) {  x -= a.x; y -= a.y; z -= a.z; }
    __forceinline void mul3(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
    __forceinline void setMul3(float r, const hkVector4& a) {  x = r * a.x; y = r * a.y; z = r * a.z; }
    __forceinline void setMul4A(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) * b(0); (*this)(1) = a(1) * b(1); (*this)(2) = a(2) * b(2); (*this)(3) = a(3) * b(3); }
    __forceinline void setMul4B(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) * b(0); (*this)(1) = a(1) * b(1); (*this)(2) = a(2) * b(2); (*this)(3) = a(3) * b(3); }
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
    
    hkVector4 x; x.setMul4A(a.ang, jac.ang0);
    const float& dp1_0 = b.invMass.x; const float& dp1_1 = jac.ang0.x; const float& dp1_2 = jac.ang0.x; const float& dp1_3 = out[1]; const float& dp1_4 = a.invMass.x; const float& dp1_5 = jac.ang0.x; const float& dp1_6 = a.invMass.x;
    hkVector4 y; y.setMul4B(b.ang, jac.ang1);
    
    d.mul4(jac.lin);
    
    x.add4(y);
    const float& dp4_0 = a.invMass.x; const float& dp4_1 = jac.ang0.x; const float& dp4_2 = a.invMass.x; const float& dp4_3 = jac.ang0.x; const float& dp4_4 = jac.ang0.x;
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
    const float& dp12_0 = ia.x; const float& dp12_1 = jac.lin.x; const float& dp12_2 = out[1]; const float& dp12_3 = out[1]; ib.z = ib.z;
    hkVector4 lb; lb.setMul3(ib.w, jac.lin);
    
    out[1] = out[1];
     la.x = la.x;
    a.lin.add3(la);
    
    b.lin.sub3(lb);
    const float& dp16_0 = la.x; const float& dp16_1 = a.invMass.x; const float& dp16_2 = jac.ang0.x; la.z = la.z;
    (&ia.x)[0] *= J_(&jac.ang0.x)[0]; ia.y *= jac.ang0.y; ia.z *= jac.ang0.z;
     ib.z = ib.z;
    ib.x *= jac.ang1.x; ib.y *= jac.ang1.y; ib.z *= jac.ang1.z;
    
    out[1] = out[1];
    const float& dp19_0 = imp; const float& dp19_1 = a.invMass.x; const float& dp19_2 = jac.ang1.x; const float& dp19_3 = a.invMass.x; const float& dp19_4 = ib.x; const float& dp19_5 = imp; const float& dp19_6 = jac.ang0.x; ia.x = ia.x; ib.y = ib.y;
    a.ang.add3(*J_(&ia));
     ib.x = ib.x; ib.z = ib.z;
    b.ang.add3(ib);
    const float& dp21_0 = jac.lin.x; const float& dp21_1 = la.x; const float& dp21_2 = la.x; const float& dp21_3 = imp; la.z = la.z;
    out[0] += imp;
    
}
