// STATUS: 99.6% identity joins J_ on: t0.horizontalAdd3(); left: 1c4 fld dword ptr [esp + 0x28] | da4 fld dword ptr [esp + 0x18]
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    float horizontalAdd3() const { return x + y + z; }
    __forceinline void setRotatedDir(const struct hkMatrix3& a, const hkVector4& v);
};
struct hkMatrix3 { hkVector4 col0, col1, col2; };
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& a, const hkVector4& v) {
    const float vx = v.x;
    const float vy = v.y;
    const float vz = v.z;
    x = a.col0.x * vx + a.col1.x * vy + a.col2.x * vz;
    y = a.col0.y * vx + a.col1.y * vy + a.col2.y * vz;
    z = a.col0.z * vx + a.col1.z * vy + a.col2.z * vz;
    w = 0;
}
struct Body {
    char type;
    bool identity;
    char pad[0x2e];
    hkVector4 invMasses;
    hkVector4 center;
    hkMatrix3 coreFromWorld;
};
struct Query {
    char pad[0x30];
    const Body* bodyA;
    const Body* bodyB;
};
struct AngularJacobian {
    hkVector4 angular[2];
    __forceinline float diagonal(const Body* a, const Body* b) const {
        hkVector4 t0;
        t0.setMul4(angular[0], angular[0]);
        hkVector4 t1;
        t1.setMul4(angular[1], angular[1]);
        t0.mul4(a->invMasses);
        t1.mul4(b->invMasses);
        t0.add4(t1);
        float s = J_(t0.horizontalAdd3());
        return float(s + 1.1920929e-07);
    }
};

// FUNCTION: 00be2be0
static __declspec(noinline) void Physics_ComputeInverseMass(const hkVector4& axis, const Query* q, AngularJacobian* jac, float* out) {
    const Body* b = q->bodyB;
    const Body* a = q->bodyA;
    hkVector4& rowB = jac->angular[1];
    const hkMatrix3& rotA = a->coreFromWorld;
    hkVector4& rowA = jac->angular[0];
    if (a->identity)
        rowA = axis;
    else
        rowA.setRotatedDir(rotA, axis);
    if (b->identity)
        rowB.setNeg4(axis);
    else {
        hkVector4 neg;
        neg.setNeg4(axis);
        rowB.setRotatedDir(b->coreFromWorld, neg);
    }
    float inv = 1.0f / jac->diagonal(a, b);
    jac->angular[0].w = inv;
    *out = inv;
}

void ComputeAngularRows(const hkVector4* axes, const Query* q, AngularJacobian* jac, float* out) {
    Physics_ComputeInverseMass(axes[0], q, jac, out);
    Physics_ComputeInverseMass(axes[1], q, jac + 1, out + 1);
}
