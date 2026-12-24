// STATUS: MATCH
// DOES: [Physics] Returns the point that one ray of a group of rays hit.
// NAME: Havok::GroupRayCaster::GetHitPointAt
// NOTE: J_(&b)->x is a no-code pointer join (x ? x : x); it only sets the operand order of the first product.
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct PosePair {
    Vec4 a;          // +0x00
    Vec4 b;          // +0x10
    char pad_20[0x20];
};

struct BlendEntry {
    char pad_0[0x20];
    float t;         // +0x20
    char pad_24[0x5c];
};

void Vec_Copy(void* dst, const Vec4* src);

struct PoseLerper {
    char pad_0[0x8];
    PosePair* poses;      // +0x08
    char pad_c[0x4];
    BlendEntry* blends;   // +0x10

    void LerpAndApply(int i, void* out);
};

// FUNCTION: 0060c2c0
void PoseLerper::LerpAndApply(int i, void* out)
{
    PosePair* const& pp = poses;
    const Vec4& a = pp[i].a;
    const Vec4& b = pp[i].b;
    const BlendEntry* bb = blends;
    float t = bb[i].t;
    float s = 1.0 - t;
    Vec4 v;
    v.x = a.x * s + J_(&b)->x * t;
    v.y = a.y * s + b.y * t;
    v.z = a.z * s + b.z * t;
    v.w = a.w * s + b.w * t;
    Vec_Copy(out, &v);
}
