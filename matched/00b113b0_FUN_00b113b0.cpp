// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the way two bodies move in a time span: the span times their factor times their speed.
// NAME: hk4dGsk_CalcMotions_00b113b0
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    inline void setMul4(const float& s, const hkVector4& v) {
        x = v.x * s; y = v.y * s; z = v.z * s; w = s * v.w;
    }
    inline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
struct Body {
    char pad0[0x5c];
    float invMass;
    char pad60[0x30];
    hkVector4 vec;
};
// FUNCTION: 00b113b0
void FUN_00b113b0(Body* a, Body* b, float dt, hkVector4* outA, hkVector4* outB)
{
    float sa = dt * a->invMass;
    hkVector4 va; va.setMul4(sa, a->vec);
    float sb = dt * b->invMass;
    hkVector4 vb; vb.setMul4(sb, b->vec);
    *outA = va;
    *outB = vb;
}
