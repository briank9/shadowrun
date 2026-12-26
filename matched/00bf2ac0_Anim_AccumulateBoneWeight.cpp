// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Applies a push along a pulley row, with a direction for each body, to the speeds of both bodies and adds it to the sum.
// NAME: hkSolver_ApplyPulleyImpulse

struct __declspec(align(16)) V4 {
    float x, y, z, w;
    __forceinline void setMul4(const V4& v, const float& s) { x = v.x * s; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setMul3(const V4& v, float s) { x = v.x * s; y = v.y * s; z = v.z * s; }
    __forceinline void mul3(const V4& v) { x = v.x * x; y = v.y * y; z = v.z * z; }
    __forceinline void add3(const V4& v) { x += v.x; y += v.y; z += v.z; }
    __forceinline void sub3(const V4& v) { x -= v.x; y -= v.y; z -= v.z; }
};

struct Jac { V4 linA; V4 linB; V4 angA; V4 angB; };
struct Acc { int pad[4]; V4 lin; V4 ang; V4 invMass; };

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00bf2ac0
void Anim_AccumulateBoneWeight(float s, const Jac* j, Acc* a, Acc* b, float* out)
{
    const V4& invA = a->invMass;
    const V4& invB = b->invMass;
    V4& linA = a->lin; V4& linB = b->lin; V4& angA = a->ang; V4& angB = b->ang;
    V4 ma, mb, la, lb;
    ma.setMul4(invA, J_(s));
    mb.setMul4(invB, s);
    la.setMul3(j->linA, ma.w);
    lb.setMul3(j->linB, mb.w);
    linA.add3(la);
    linB.sub3(lb);
    ma.mul3(j->angA);
    mb.mul3(j->angB);
    a->ang.x = ma.x + a->ang.x; angA.y += ma.y; angA.z += ma.z;
    angB.y = angB.y; angB.add3(mb);
    *out += s;
}
