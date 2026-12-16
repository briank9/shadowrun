// STATUS: 96.5% identity joins J_ on: total; left: 0dc fld dword ptr [esp + 0x14] | b7c fld dword ptr [esp + 0x10]
// FLAGS: /O2 /Gy
struct __declspec(align(16)) V4 {
    float x, y, z, w;
    __forceinline void setSub(const V4& a, const V4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline void setMul(const V4& a, const V4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
    __forceinline void setMul(const V4& a, float r) { x = a.x * r; y = a.y * r; z = a.z * r; w = a.w * r; }
    __forceinline void mul(const V4& a) { x *= a.x; y *= a.y; z *= a.z; }
    __forceinline void add(const V4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void sub(const V4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline float sum() const { return x + y + z; }
};
struct Jacobian {
    V4 linear;
    V4 angularA;
    V4 angularB;
    float upper, lower;
};
struct Body {
    char pad0[0x10];
    V4 linear;
    V4 angular;
    V4 invMass;
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00c07aa0
void Constraint_ApplyContactImpulse(int arg1, int arg2, const Jacobian* jac, Body* a, Body* b, float* total)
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
    float high = delta - jac->upper;
    if (high > 0.0f) {
        V4& angularA = a->angular;
        V4& angularB = b->angular;
        float impulse = high * jac->angularA.w;
        V4 massA, massB, linearA, linearB;
        massA.setMul(a->invMass, impulse);
        massB.setMul(b->invMass, impulse);
        linearA.setMul(jac->linear, massA.w);
        linearB.setMul(jac->linear, massB.w);
        velA.add(linearA);
        velB.sub(linearB);
        massA.mul(jac->angularA);
        const V4& axisB = jac->angularB;
        massB.mul(axisB);
        angularA.add(massA);
        angularB.add(massB);
        *J_(total) += impulse;
    }
    float low = delta - jac->lower;
    if (low < 0.0f) {
        const V4& axisA = jac->angularA;
        const V4& direction = jac->linear;
        float impulse = low * jac->angularA.w;
        V4 massA, massB, linearA, linearB;
        massA.setMul(a->invMass, impulse);
        massB.setMul(b->invMass, impulse);
        linearA.setMul(direction, massA.w);
        linearB.setMul(direction, massB.w);
        velA.add(linearA);
        velB.sub(linearB);
        massA.mul(axisA);
        const V4& axisB = jac->angularB;
        massB.mul(axisB);
        a->angular.add(massA);
        b->angular.add(massB);
        *total += impulse;
    }
}
