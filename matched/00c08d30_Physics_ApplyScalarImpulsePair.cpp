// STATUS: 96.3% J_ on accumulated + ref-form w store in setSub4; left: x87 commutative operand order at lb.x mul, vA.y, wA.z, wB.x, wB.y adds
// FLAGS: /O2 /Gy
struct __declspec(align(16)) V4 {
    float x, y, z, w;
    __forceinline void setMul4(const V4& a, const V4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void setMul4(const V4& a, float s) {
        x = a.x * s; y = a.y * s; z = a.z * s; w = a.w * s;
    }
    __forceinline void setSub4(const V4& a, const V4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; { float& q = w; q = a.w - b.w; }
    }
    __forceinline void mul3(const V4& a) { x *= a.x; y *= a.y; z *= a.z; }
    __forceinline void add3(const V4& a) { x += a.x; y += a.y; z += a.z; }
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

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00c08d30
void Physics_ApplyScalarImpulsePair(int, const Jacobian* j, Body* a, Body* b, float* accumulated)
{
    const V4& jlA = j->linearA;
    V4& vA = a->linear;
    const V4& jlB = j->linearB;
    V4& vB = b->linear;
    const V4& jaA = j->angularA;
    V4& wA = a->angular;
    const V4& jaB = j->angularB;
    V4& wB = b->angular;
    V4 la, lb, aa, ab, relative;
    la.setMul4(jlA, vA);
    lb.setMul4(jlB, vB);
    aa.setMul4(jaA, wA);
    ab.setMul4(jaB, wB);
    relative.setSub4(la, lb);
    aa.add3(ab);
    aa.add3(relative);
    float velocity = aa.horizontalAdd3();
    float delta = jlA.w - velocity;
    float impulse = delta * jaA.w;

    V4 massA, massB, impulseA, impulseB;
    massA.setMul4(a->invMass, impulse);
    massB.setMul4(b->invMass, impulse);
    impulseA.setMul4(jlA, massA.w);
    impulseB.setMul4(jlB, massB.w);
    vA.add3(impulseA);
    vB.sub3(impulseB);
    massA.mul3(jaA);
    massB.mul3(jaB);
    wA.add3(massA);
    wB.add3(massB);
    *J_(accumulated) += impulse;
}
