// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves a solver row that can only push the bodies apart, never pull them together.
// NAME: hkSolver_SolveContactOneSided
template<class T> inline T J_(T x){ return x ? x : x; }
struct __declspec(align(16)) V4 {
    float x, y, z, w;
    __forceinline void setSub(const V4& a, const V4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline void setMul(const V4& a, const V4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
    __forceinline void setMul(const V4& a, float r) { { float& q = x; q = a.x * r; } y = a.y * r; z = a.z * r; w = a.w * r; }
    __forceinline void mul(const V4& a) { x *= a.x; { float& q = y; q *= a.y; } z *= a.z; }
    __forceinline void addA(const V4& a) { x += a.x; y += a.y; { float& q = z; q += a.z; } }
    __forceinline void add(const V4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub(const V4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline float sum() const { return x + y + z; }
};
struct Jacobian {
    V4 linear;
    V4 angularA;
    V4 angularB;
};
struct Body {
    char pad0[0x10];
    V4 linear;
    V4 angular;
    V4 invMass;
};

// FUNCTION: 00c08ac0
void Physics_ApplyContactImpulse(int arg1, int arg2, const Jacobian* jac, Body* a, Body* b, float* total)
{
    V4& velB = b->linear;
    V4& velA = a->linear;
    V4 relative, t0, t1;
    relative.setSub(velA, velB);
    t0.setMul(jac->angularA, a->angular);
    t1.setMul(b->angular, jac->angularB);
    relative.mul(jac->linear);
    t0.add(t1);
    t0.add(relative);

    float speed = t0.sum();
    float delta = jac->linear.w - speed;
    if (delta < 0.0f)
        return;
    float impulse = delta * jac->angularA.w;
    V4 massA, massB, linearA, linearB;
    massA.setMul(a->invMass, impulse);
    massB.setMul(b->invMass, impulse);
    linearA.setMul(jac->linear, massA.w);
    linearB.setMul(jac->linear, massB.w);
    velA.addA(*J_(&linearA));
    velB.sub(linearB);
    massA.mul(jac->angularA);
    massB.mul(jac->angularB);
    a->angular.add(massA);
    b->angular.add(massB);
    *total += impulse;
}
