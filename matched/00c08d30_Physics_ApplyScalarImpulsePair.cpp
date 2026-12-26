// STATUS: MATCH (second half written with direct a->/b->/j-> member access, J_ joins on wA base, relative and impulseA, unused const float& refs before lb and impulse flip x87 operand order, lb setMul4 copy with (&x)[0] = a.x * J_(&b.x)[0])
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves a pulley row: works out the push that is missing and applies it to both bodies, the second one by the ratio.
// NAME: hkSolver_SolvePulleyRow
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) V4 {
    float x, y, z, w;
    __forceinline void setMul4(const V4& a, const V4& b) {
       x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void setMul4_lb(const V4& a, const V4& b) { (&x)[0] = a.x * J_(&b.x)[0]; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(const V4& a, float s) { 
       x = a.x * s; y = a.y * s; z = a.z * s; w = a.w * s;
    }
    __forceinline void setSub4(const V4& a, const V4& b) {
       x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; { float& q = w; q = a.w - b.w; }
    }
    __forceinline void mul3(const V4& a) { x *= a.x; y *= a.y; z *= a.z; }
    __forceinline void add3(const V4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void add3_wA(const V4& a) { x += a.x; y = a.y + y; z += a.z; }
    __forceinline void sub3(const V4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline float horizontalAdd3() const { return x + y + z; }
};

struct Jacobian {
    V4 linearA, linearB, angularA, angularB;
};
struct Body {
    char pad0[0x10];
    V4 linear, angular, invMass;
};

// FUNCTION: 00c08d30
void Physics_ApplyScalarImpulsePair(int, const Jacobian* j, Body* a, Body* b, float* accumulated)
{
    const V4& jlA = j->linearA;
    V4& vA = a->linear;
    const V4& jlB = j->linearB;
    V4& vB = b->linear;
    const V4& jaA = j->angularA;
    V4& wA = J_(a)->angular;
    const V4& jaB = j->angularB;
    V4& wB = b->angular;
    V4 la; V4 lb; V4 aa; V4 ab; V4 relative;
    la.setMul4(jlA, vA);
    const float& d2_0 = ab.z; const float& d2_1 = vB.x; const float& d2_2 = jaB.x; const float& d2_3 = wB.y; const float& d2_4 = aa.y; const float& d2_5 = wB.x; const float& d2_6 = vA.y;
    lb.setMul4_lb(jlB, vB);
    aa.setMul4(jaA, wA);
    ab.setMul4(jaB, wB);
    relative.setSub4(la, lb);
    aa.add3(ab);
    aa.add3(*J_(&relative));
    float velocity = aa.horizontalAdd3();
    float delta = jlA.w - velocity;
    const float& e15_0 = j->linearA.z; const float& e15_1 = b->linear.y; const float& e15_2 = a->angular.w; const float& e15_3 = b->linear.z; const float& e15_4 = b->linear.z; const float& e15_5 = j->angularB.y; const float& e15_6 = b->invMass.w;
    float impulse = delta * jaA.w;
    V4 massA; V4 massB; V4 impulseA; V4 impulseB;
    massA.setMul4(a->invMass, impulse);
    massB.setMul4(b->invMass, impulse);
    impulseA.setMul4(j->linearA, massA.w);
    impulseB.setMul4(jlB, massB.w);
    a->linear.add3(*J_(&impulseA));
    vB.sub3(impulseB);
    massA.mul3(j->angularA);
    massB.mul3(j->angularB);
    a->angular.add3_wA(massA);
    b->angular.add3(massB);
    *J_(accumulated) += impulse;
}
