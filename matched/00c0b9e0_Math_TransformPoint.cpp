// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves a motor row that adds up its target: works out the push, keeps it within the forces of the motor, notes how much was cut and applies it.
// NAME: hkSolver_SolveMotorRow
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { const float& ax = a.x; const float& ay = a.y; const float& az = a.z; x = ax * b.x; y = ay * b.y; z = az * b.z; }
    __forceinline void setMul4(const float& s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; }
    __forceinline void mul4(const hkVector4& a) { float* p = &x; p[0] *= a.x; y *= a.y; z *= a.z; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline float horizontalAdd3() const { const float& r0 = x; const float& r1 = y; return x + y + z; }
};
struct Info1 { char pad_0[0x40]; float tau; };
struct Info2 { float f0; float dt; };
struct Jac {
    hkVector4 a;
    hkVector4 b;
    float maxImpulse;
    float minImpulse;
    float f28;
    float f2c;
    float f30;
    __forceinline hkVector4 mulAdd(const hkVector4& vA, const hkVector4& vB) const {
        hkVector4 r1; r1.setMul4(a, vA);
        hkVector4 r2; r2.setMul4(b, vB);
        hkVector4 r; r.setAdd4(r2, r1);
        return r;
    }
};
struct Body {
    char pad_0[0x20];
    hkVector4 vel;     // 0x20
    hkVector4 invMass; // 0x30
    hkVector4 v40;     // 0x40
    hkVector4 v50;     // 0x50
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00c0b9e0
void Math_TransformPoint(Info1* i1, Info2* i2, Jac* c, Body* A, Body* B, float* out)
{
    float x = J_(J_(c->f28 * i2->dt + out[2]));
    out[2] = J_(x);
    float c11 = c->f2c;
    hkVector4& velA = A->vel;
    hkVector4& velB = B->vel;
    hkVector4 dA; dA.setSub4(velA, A->v50);
    hkVector4 dB; dB.setSub4(velB, B->v50);
    const hkVector4& ja = c->a;
    hkVector4 t1; t1.setMul4(ja, dA);
    hkVector4 t2; t2.setMul4(c->b, dB);
    dB.setAdd4(t2, t1);
    t1 = A->v50;
    hkVector4 b50 = B->v50;
    hkVector4 n1; n1.setMul4(ja, t1);
    hkVector4 n2; n2.setMul4(c->b, b50);
    t1.setAdd4(n2, n1);
    float k1 = c11 * i1->tau;
    t1.mul4(k1);
    dB.mul4(c->f30);
    hkVector4 sum; sum.setAdd4(t1, dB);
    float t = J_(x + c->b.w);
    float d = c11 * t - sum.horizontalAdd3();
    float v = d * c->a.w;
    if (v > c->maxImpulse) {
        out[1] = c->maxImpulse / v;
        v = c->maxImpulse;
    } else if (v < c->minImpulse) {
        out[1] = c->minImpulse / v;
        v = c->minImpulse;
    } else {
        out[1] = 1.0f;
    }
    hkVector4 fB;
    hkVector4 fA; fA.setMul4(v, A->invMass);
    fB.setMul4(v, B->invMass);
    fA.mul4(c->a);
    fB.mul4(c->b);
    velA.add4(fA);
    velB.add4(fB);
    out[0] += v;
}
