// STATUS: 98.5% only operand roles of the first scaled component differ
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /arch:SSE2
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
__forceinline float Id(float f){return f;}
__forceinline float Pad(float a){float q=a;return q;}
__forceinline float Bits(float f){int i=*(int*)&f; return *(float*)&i;}
extern float g_one;struct hkVec4 {
    float x, y, z, w;
    __forceinline hkVec4& operator*=(float s) { x *= s; y *= s; z *= s; w *= s; return *this; }
    __forceinline void mulr(const float& s) { x *= s; y *= s; z *= s; w *= s; }
};

struct Vec3 {
    float x, y, z;
};

extern "C" void __cdecl CopyVec3ToVec4(hkVec4* out, const Vec3* in); // 0x609fd0

struct hkBodyTarget {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void Apply(const hkVec4* a); // +0x44
};

struct Entity_61fc80 {
    char pad0[0xa0];
    hkBodyTarget m_body;  // +0xa0

    void ActivateIfIdle(); // 0xac27d0
};

struct EntityArr_61fc80 {
    int pad0[2];
    Entity_61fc80** ptrs; // +0x08
};

struct hk_0061fc80 {
    char pad0[0x1c];
    EntityArr_61fc80* m_arr; // +0x1c
    char pad20[0x88];
    int m_idx[4];            // +0xa8
    char padb8[0x18];
    float m_scale;           // +0xd0

    __forceinline float Scale() const { return m_scale; }
    __forceinline float ScaleL() const { float r = m_scale; return r; }
    void ApplyAll(const Vec3* v, int p1, int p2);
};

// FUNCTION: 0061fc80
void hk_0061fc80::ApplyAll(const Vec3* v, int p1, int p2) {
    int idx[4];
    idx[0] = m_idx[0];
    idx[1] = m_idx[1];
    idx[2] = m_idx[2];
    idx[3] = m_idx[3];
    for (int i = 0; i < 4; ++i) {
        if (idx[i] != -1) {
            Entity_61fc80* ent = m_arr->ptrs[idx[i]];
            __declspec(align(16)) hkVec4 va;
            CopyVec3ToVec4(&va, v);
            va *= ScaleL();
            ent->ActivateIfIdle();
            ent->m_body.Apply(&va);
            ent->ActivateIfIdle();
        }
    }
}
