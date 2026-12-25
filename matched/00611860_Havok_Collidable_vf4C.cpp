// STATUS: MATCH
// FILLER: volatile on the local entry copy e in Resolve keeps the copy on the stack and the 64-bit tag compare (22.6% without it)
// DOES: [Physics] Collision effect: takes the contact with the largest absolute distance value among those selected by the mask, posts an effect event at its position and normal with its strength, and stores the hit count, material and strength.
// FILLER: Ids<6>::Use, dead reads without code: moves the compiler's temporary numbers past 1024, which fixes the operand order of all five contacts.data[index] addresses
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
extern const float kZero;                                  // 0xf1b18c, 0.0f
extern const float kOne;                                   // 0xf1b190, 1.0f
struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Matrix33 {
    float m[9];
    void BuildOrthonormalFrame(const Vec3& v, int i, int j, int k);   // 0x5294e0
};
// FILLER: dead reads that only use up compiler ids. cl sorts the operands of a sum by (number * 64) mod 65536; the temporary index * 0x34
// must have a number of 1024 to 1280 (it is 370 without this), or it comes before contacts.data. The original probably has more inlined accessors.
template<int N> struct Ids {
    static __forceinline void Use(const float* m, int i) { const float& f = m[i]; float g = f; g += f; Ids<N - 1>::Use(m, i + 1); Ids<N - 1>::Use(m, i + 2); }
};
template<> struct Ids<0> { static __forceinline void Use(const float*, int) {} };
struct __declspec(align(16)) Placement {
    Matrix33 rot;
    Vec3 pos;
    __forceinline Placement() : pos(kZero, kZero, kZero) {
        rot.m[0] = kOne; rot.m[1] = kZero; rot.m[2] = kZero;
        rot.m[3] = kZero; rot.m[4] = kOne; rot.m[5] = kZero;
        rot.m[6] = kZero; rot.m[7] = kZero; rot.m[8] = kOne;
    }
    __forceinline Placement(int) {}
};
struct MaterialId { unsigned v; __forceinline unsigned Index() const { return (v >> 2) & 0xffff; } };
struct Contact {                                           // 0x34 bytes
    unsigned short m_material;
    float m_dist;                                          // +0x04
    float m_strength;                                      // +0x08
    MaterialId m_self;                                     // +0x0c
    MaterialId m_other;                                    // +0x10
    int pad14;
    Vec3 m_normal;                                         // +0x18
    Vec3 m_pos;                                            // +0x24
    bool m_used;                                           // +0x30
};
struct ContactArray {
    Contact* data; int capacity;
    const Contact& operator[](int i) const { return data[i]; }
};
struct EffectId { unsigned a, b; };
struct Ent { char pad0[0x70]; EffectId m_effect; };
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                        // 0x11e8cf0
__forceinline Ent* Resolve(volatile HandleEntry* q, const unsigned& h) {
    Ent* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;   // FILLER: keeps the entry copy on the stack and the 64-bit tag compare
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
void __cdecl Effect_Callback();                            // 0x6aad60
void* __cdecl operator new(unsigned size);                 // 0x4014fb
struct Effect {
    virtual void v0(); virtual void v1();
    virtual void Post();                                   // +0x08
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void SetTarget(int t);                         // +0x18
    virtual void v7(); virtual void v8();
    virtual void SetNormal(const Vec3& v);                 // +0x24
    virtual void vA();
    virtual void SetStrength(float f);                     // +0x2c
    char pad4[0xdc];
    Effect(const EffectId& id, const MaterialId& mat, int n, int a, const Placement& p, int b, int c, void (__cdecl* cb)());   // 0x6a91a0
};
struct Collidable {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual Placement GetPlacement();                      // +0x8c
    virtual void v24(); virtual void v25();
    virtual int GetTarget(int a, int b, int c, int d, int e, int f, int g, int h);   // +0x98
    char pad4[0x18];
    unsigned m_handle;                                     // +0x1c
    char pad20[0x74];
    int m_hitCount;                                        // +0x94
    unsigned m_hitMaterial;                                // +0x98
    float m_hitStrength;                                   // +0x9c
    void vf4C(unsigned mask, const ContactArray& contacts);
};
// FUNCTION: 00611860
void Collidable::vf4C(unsigned mask, const ContactArray& contacts) {
    const EffectId& effect = Resolve(&g_handleTable[m_handle & 0xffff], m_handle)->m_effect;
    if (*(const unsigned __int64*)&effect == 0) return;
    float best = 0.0f;
    unsigned m = mask;
    int index = -1;
    int i = 0;
    for (; m != 0; ++i, m >>= 1) {
        if ((m & 1) && contacts.data[i].m_used) {
            float d = fabsf(contacts.data[i].m_dist);
            if (d > best) {
                best = d;
                index = i;
            }
        }
    }
    if (index < 0 || index >= contacts.capacity) return;
    Placement place;
    Ids<6>::Use(place.rot.m, index);                       // FILLER: no code, see Ids
    place.pos = contacts.data[index].m_pos;
    place.rot.BuildOrthonormalFrame(contacts.data[index].m_normal, 1, 0, 2);
    GetPlacement();
    const MaterialId& material = contacts[index].m_other;
    Effect* e = new Effect(effect, material, 3, 0, place, 0, 0, Effect_Callback);
    e->SetTarget(GetTarget(0, 0, 0, 0, 0, 0, 0, 0));
    e->SetNormal(contacts[index].m_normal);
    e->SetStrength(contacts[index].m_strength);
    e->Post();
    ++m_hitCount;
    m_hitMaterial = material.Index();
    m_hitStrength = contacts[index].m_strength;
}
