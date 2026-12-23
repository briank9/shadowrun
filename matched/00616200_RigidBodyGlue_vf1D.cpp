// STATUS: MATCH
// DOES: [Physics] Scales a vector by the frame time times 30 and passes it with a second vector to the rigid body, activating the body before and after.
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /arch:SSE2
struct hkVec4 {
    float x, y, z, w;
    __forceinline hkVec4& operator*=(float s) { x *= s; y *= s; z *= s; w *= s; return *this; }
};

struct Vec3 {
    float x, y, z;
};

struct Clock_126deec {
    char pad[0x40];
    double dt; // +0x40
};
extern Clock_126deec* g_clock_0126deec;

extern "C" void __cdecl CopyVec3ToVec4(hkVec4* out, const Vec3* in); // 0x609fd0

struct Slot16 {
    int p;
    int pad[3];
};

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
    virtual void v17();
    virtual void Apply(const hkVec4* a, const hkVec4* b); // +0x48
};

struct Entity_616200 {
    char pad0[0x4c];
    Slot16* m_slots;      // +0x4c
    int m_numSlots;       // +0x50
    char pad54[0x4c];
    hkBodyTarget m_body;  // +0xa0

    void ActivateIfIdle(); // 0xac27d0
};

struct RigidBodyGlue {
    char pad0[0x18];
    Entity_616200* m_ent; // +0x18

    void vf1D(const Vec3* a, Vec3 b, int p1, int p2);
};

// FUNCTION: 00616200
void RigidBodyGlue::vf1D(const Vec3* a, Vec3 b, int p1, int p2) {
    Entity_616200* ent = m_ent;
    for (int i = 0; i < ent->m_numSlots; ++i) {
        if (ent->m_slots[i].p == 0) {
            __declspec(align(16)) hkVec4 vb;
            __declspec(align(16)) hkVec4 va;
            CopyVec3ToVec4(&va, a);
            CopyVec3ToVec4(&vb, &b);
            va *= (float)g_clock_0126deec->dt * 30.0f;
            ent->ActivateIfIdle();
            ent->m_body.Apply(&va, &vb);
            ent->ActivateIfIdle();
            return;
        }
    }
}
