// STATUS: 45.8% x87 operand order differs. Extra float rounding in first impulse shifts following code.
// FLAGS: /O2 /Gy
#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(float r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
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
    hkVector4 ang0;
    hkVector4 ang1;     // w = effective mass
};
struct Contact {
    Jac first, second;
    float coupling;
    float maxImpulse;
};

static __forceinline float Residual(const Jac& jac, const Accum& a, const Accum& b)
{
    hkVector4 d; d.setSub4(a.lin, b.lin);
    hkVector4 x; x.setMul4(a.ang, jac.ang0);
    hkVector4 y; y.setMul4(b.ang, jac.ang1);
    d.mul4(jac.lin);
    x.add4(y);
    x.add4(d);
    float velocity = x.horizontalAdd3();
    return jac.lin.w - velocity;
}

static __forceinline void Apply(const Jac& jac, Accum& a, Accum& b, float impulse, float& accumulated)
{
    hkVector4 ia; ia.setMul4(impulse, a.invMass);
    hkVector4 ib; ib.setMul4(impulse, b.invMass);
    hkVector4 la; la.setMul3(ia.w, jac.lin);
    hkVector4 lb; lb.setMul3(ib.w, jac.lin);
    a.lin.add3(la);
    b.lin.sub3(lb);
    ia.mul3(jac.ang0);
    ib.mul3(jac.ang1);
    a.ang.add3(ia);
    b.ang.add3(ib);
    accumulated += impulse;
}

// FUNCTION: 00c09dc0
void Contact_ResolvePenetration(int, const Contact& c, Accum& a, Accum& b, float* out)
{
    hkVector4 delta;
    delta.x = Residual(c.first, a, b);
    delta.y = Residual(c.second, a, b);

    float limit = c.maxImpulse;
    float limitSquared = limit * limit;
    float x = c.first.ang1.w * delta.x;
    x += c.coupling * delta.y;
    float y = c.coupling * delta.x + c.second.ang1.w * delta.y;
    float lengthSquared = x * x + y * y;
    if (lengthSquared > limitSquared) {
        float scale = sqrtf(limitSquared / lengthSquared);
        x *= scale;
        y *= scale;
        out[2] = scale;
    } else {
        out[2] = 1.0f;
    }

    Apply(c.first, a, b, x, out[0]);
    Apply(c.second, a, b, y, out[1]);
}
