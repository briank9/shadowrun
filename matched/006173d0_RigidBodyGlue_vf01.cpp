// STATUS: MATCH
// DOES: [Loading] Loads a rigid body.
// NAME: Havok::RigidBodyGlue::Load
// FUNCTION: 006173d0
// Reads the rigid body glue from a stream: type name, base class, then version-gated fields and the rigid body itself.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(const unsigned* key, void* table); };
extern void* g_01279f54;
struct Entity;
Entity* hk_00616ea0(int a, Stream* s, Header* h);
struct PhysicsGlue {
    void hk_00618a00(Stream* s, int id, Header* h);
    char pad_0[0x18];
};
struct RigidBodyGlue : PhysicsGlue {
    Entity* m_entity;   // 0x18
    int m_1c;
    char m_20;
    char pad_21[0x13];
    int m_34, m_38, m_3c, m_40;
    bool m_44;
    float m_48, m_4c;
    void vf01(Stream* s, const unsigned* id, Header* h);
};
void RigidBodyGlue::vf01(Stream* s, const unsigned* id, Header* h) {
    Finder f;
    hk_00618a00(s, f.Table_FindIndexBinary(id, g_01279f54), h);
    if (h->version <= 0) {
        s->Read(&m_20, 1);
        s->Read(&m_34, 4);
        s->Read(&m_3c, 4);
        if ((*id & 0xfff00000) >= 0x300000)
            s->Read(&m_38, 4);
        if ((*id & 0xfff00000) >= 0x400000) {
            s->Read(&m_48, 4);
            s->Read(&m_4c, 4);
        }
        if (m_48 != 1.0f || m_4c != 0.0f)
            m_44 = true;
        m_entity = hk_00616ea0(0, s, h);
    }
}
