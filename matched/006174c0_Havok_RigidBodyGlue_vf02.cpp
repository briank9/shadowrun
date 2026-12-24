// STATUS: MATCH 006174c0
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Files] Saves a rigid body.
// NAME: Havok::RigidBodyGlue::Save
// BATCH: fresh_0385
// FUNCTION: 006174c0
struct Stream_006174c0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual void serialize(void* data, int size);
};
struct Ctx_006174c0 {
    int f0, f4, f8;
    int mode;
};
void __stdcall base_00618a50(Stream_006174c0* s, Ctx_006174c0* ctx);
void __cdecl helper_00616c70(Stream_006174c0* s, int id);
struct RigidBodyGlue_006174c0 {
    unsigned char pad0[0x18];
    int m_18;
    int m_1c;
    unsigned char m_20;
    unsigned char pad21[0x13];
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    void vf02(Stream_006174c0* s, Ctx_006174c0* ctx);
};
void RigidBodyGlue_006174c0::vf02(Stream_006174c0* s, Ctx_006174c0* ctx) {
    base_00618a50(s, ctx);
    if (ctx->mode <= 0) {
        s->serialize(&m_20, 1);
        s->serialize(&m_34, 4);
        s->serialize(&m_3c, 4);
        s->serialize(&m_38, 4);
        s->serialize(&m_48, 4);
        s->serialize(&m_4c, 4);
        helper_00616c70(s, m_18);
    }
}
