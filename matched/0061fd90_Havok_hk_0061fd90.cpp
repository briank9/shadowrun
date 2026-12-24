// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Pushes the four main bodies of a ragdoll at a given point; a strong push goes to the middle of each body.
// NAME: Havok::RagDoll::ApplyImpulseAtPoint
struct Vec3 { float x, y, z; };
struct hkVec4 {
    float x, y, z, w;
    __forceinline hkVec4& operator*=(float s) { x *= s; y *= s; z *= s; w *= s; return *this; }
    __forceinline void mulr(const float& s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void mul4(float rs) { float s = rs; x *= s; y *= s; z *= s; w *= s; }
    float len2() const { return x * x + y * y + z * z; }
};
extern "C" void __cdecl CopyVec3ToVec4(hkVec4* out, const Vec3* in); // 0x609fd0
struct hkBodyTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Apply(const hkVec4* a);                         // +0x44
    virtual void ApplyAt(const hkVec4* a, const hkVec4* point);  // +0x48
};
struct Entity {
    char pad0[0xa0];
    hkBodyTarget m_body;  // +0xa0
    void ActivateIfIdle(); // 0xac27d0
};
struct EntityArr { int pad0[2]; Entity** ptrs; };
struct IdxSet { int i[4]; };
struct hk_0061fd90 {
    char pad0[0x1c];
    EntityArr* m_arr; // +0x1c
    char pad20[0x88];
    IdxSet m_idx;            // +0xa8
    char padb8[0x18];
    float m_scale;           // +0xd0
    void ApplyAll(const Vec3* force, int a, float b);   // 0x61fc80
    void ApplyAt(const Vec3* force, Vec3 point, int a, float b);
};
// FUNCTION: 0061fd90
void hk_0061fd90::ApplyAt(const Vec3* force, Vec3 point, int a, float b)
{
    IdxSet idx; idx.i[0] = m_idx.i[0]; idx.i[1] = m_idx.i[1]; idx.i[2] = m_idx.i[2]; idx.i[3] = m_idx.i[3];
    __declspec(align(16)) hkVec4 v;
    CopyVec3ToVec4(&v, force);
    v.mul4(m_scale);
    if (v.len2() > 200.0f) {
        ApplyAll(force, a, b);
        return;
    }
    for (int k = 0; k < 4; ++k) {
        int i = idx.i[k]; if (i != -1) {
            Entity* e = m_arr->ptrs[i];

            __declspec(align(16)) hkVec4 p;
            CopyVec3ToVec4(&p, &point);
            e->ActivateIfIdle();
            e->m_body.ApplyAt(&v, &p);
            e->ActivateIfIdle();
        }
    }
}
