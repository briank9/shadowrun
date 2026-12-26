// STATUS: MATCH (unused const float& ref knobs: 7 in a per-site setMul4 copy for n1, 1 after `high`; J_ on k1)
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves a turning motor row: works out the push from the target and the damped speeds, keeps it within the forces of the motor and applies it.
// NAME: hkSolver_SolveAngularMotor
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
    __forceinline void setMul4(const float& s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; }
    __forceinline void setMulN(const hkVector4& a, const hkVector4& b) {  x = a.x * b.x; const float& q0 = a.x; const float& q1 = a.x; const float& q2 = a.x; const float& q3 = a.x; const float& q4 = a.x; const float& q5 = a.x; const float& q6 = a.x; y = a.y * b.y;  z = a.z * b.z; }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline float horizontalAdd3() const { return x + y + z; }
};
struct Info1 { char pad_0[8]; float damping; char pad_c[0x40 - 0xc]; float tau; };
struct Info2 { float f0; float dt; };
struct Jac {
    hkVector4 a;
    hkVector4 b;
    float maxImpulse;
    float minImpulse;
    float f28;
};
struct Body {
    char pad_0[0x20];
    hkVector4 vel;     // 0x20
    hkVector4 invMass; // 0x30
    hkVector4 v40;     // 0x40
    hkVector4 v50;     // 0x50
};

// FUNCTION: 00c07e90
void Constraint_ApplyLimitImpulse(Info1* i1, Info2* i2, Jac* c, Body* A, Body* B, float* out)
{
    
    hkVector4& velA = A->vel;
    
    hkVector4& velB = B->vel;
    
    float factor = c->f28;
    
    hkVector4 dA; dA.setSub4(velA, A->v50);
    
    hkVector4 dB; dB.setSub4(velB, B->v50);
    
    const hkVector4& ja = c->a;
    
    hkVector4 t1; t1.setMul4(c->a, dA);
    
    hkVector4 t2; t2.setMul4(c->b, dB);
    
    dB.setAdd4(t2, t1);
    
    t1 = A->v50;
    
    hkVector4 b50 = B->v50;
    
    hkVector4 n1; n1.setMulN(c->a, t1);
    
    hkVector4 n2; n2.setMul4(c->b, b50);
    
    t1.setAdd4(n2, n1);
    
    float k1 = factor * i1->tau;
    
    t1.mul4(J_(k1));
    dB.mul4(i1->damping);
    hkVector4 sum; sum.setAdd4(t1, dB);
    float d = factor * c->b.w - sum.horizontalAdd3();
    float high = d - c->maxImpulse;
    const float& unusedB = c->b.x;
    if (high > 0.0f) {
        float v = high * c->a.w;
        hkVector4 fB;
        hkVector4 fA; fA.setMul4(v, A->invMass);
        fB.setMul4(v, B->invMass);
        fA.mul4(ja);
        fB.mul4(c->b);
        velA.add4(fA);
        B->vel.add4(fB);
        out[0] += v;
        return;
    }
    float low = d - c->minImpulse;
    if (low < 0.0f) {
        const hkVector4& axisA = ja;
        const hkVector4& axisB = c->b;
        float v = low * c->a.w;
        hkVector4 fB;
        hkVector4 fA; fA.setMul4(v, A->invMass);
        fB.setMul4(v, B->invMass);
        fA.mul4(axisA);
        fB.mul4(axisB);
        velA.add4(fA);
        velB.add4(fB);
        out[0] += v;
    }
}
