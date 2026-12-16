// STATUS: 97.6% identity joins J_ on: a.w + b.w, a.w * b.w, tau * jac.lin.w - hs; left: 0b6 fld dword ptr [edx + 0x10] | 576 fld dword ptr [esp + 0x40]
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = J_(a.w + b.w); }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = J_(a.w * b.w); }
    __forceinline void setMul4(float r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4(float r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void add3(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub3(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline void mul3(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
    __forceinline void setMul3(float r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; }
    __forceinline void addR3(const hkVector4& a) { x = a.x + x; y = a.y + y; z = a.z + z; }
    __forceinline void setAdd3(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
    __forceinline float horizontalAdd3() const { return x + y + z; }
};

struct Accum {
    int pad[4];
    hkVector4 lin;      // +0x10
    hkVector4 ang;      // +0x20
    hkVector4 invMass;  // +0x30
    hkVector4 sumLin;   // +0x40
    hkVector4 sumAng;   // +0x50
};

struct Jac {
    hkVector4 lin;      // w = rhs
    hkVector4 ang0;     // w = invJacDiag
    hkVector4 ang1;
    float tau;          // +0x30
    float damping;      // +0x34
};

struct Info {
    char pad[0x40];
    float invDt;        // +0x40
};

// FUNCTION: 00c084c0
void Physics_ApplyPairImpulse(const Info& info, int a2, const Jac& jac, Accum& a, Accum& b, float* out)
{
    float tau = jac.tau;
    hkVector4 dAl; dAl.setSub4(a.lin, a.sumLin);
    hkVector4 dAa; dAa.setSub4(a.ang, a.sumAng);
    hkVector4 dBl; dBl.setSub4(b.lin, b.sumLin);
    hkVector4 dBa; dBa.setSub4(b.ang, b.sumAng);
    hkVector4 d; d.setSub4(dAl, dBl);
    hkVector4 x; x.setMul4(dAa, jac.ang0);
    hkVector4 y; y.setMul4(jac.ang1, dBa);
    d.setMul4(jac.lin, d);
    x.setAdd4(y, x);
    hkVector4 s1; s1.setAdd4(x, d);

    hkVector4 sAl = a.sumLin;
    hkVector4 sAa = a.sumAng;
    hkVector4 sBl = b.sumLin;
    hkVector4 sBa = b.sumAng;
    hkVector4 e; e.setSub4(sAl, sBl);
    hkVector4 p; p.setMul4(jac.ang0, sAa);
    hkVector4 q; q.setMul4(jac.ang1, sBa);
    e.setMul4(jac.lin, e);
    p.setAdd4(q, p);
    hkVector4 s2; s2.setAdd4(p, e);

    float f = tau * info.invDt;
    s2.mul4(f);
    s1.setMul4(jac.damping, s1);
    hkVector4 t; t.setAdd4(s2, s1);
    float hs = t.horizontalAdd3();
    float r = J_(tau * jac.lin.w - hs);
    float imp = r * jac.ang0.w;

    hkVector4 ia; ia.setMul4(imp, a.invMass);
    hkVector4 ib; ib.setMul4(imp, b.invMass);
    hkVector4 la; la.setMul3(ia.w, jac.lin);
    hkVector4 lb; lb.setMul3(ib.w, jac.lin);
    a.lin.setAdd3(la, a.lin);
    b.lin.sub3(lb);
    ia.mul3(jac.ang0);
    ib.mul3(jac.ang1);
    a.ang.add3(ia);
    b.ang.add3(ib);
    *out += imp;
}
