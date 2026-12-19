// FUNCTION: 0x006173d0

extern "C" unsigned int g_1279f54; // 0x1279f54
extern "C" void* __cdecl hk_00616ea0(int a, void* s, void* ctx); // 0x616ea0

struct Archive {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void Read(void* dst, int size);
};

struct Version {
    unsigned int v;
    int __thiscall FindIndex(unsigned int g, void* ctx); // 0x48dec0
};

struct Ctx {
    int pad[3];
    int m_c;
};

struct RigidBodyGlue {
    int pad0[0x18 / 4];
    void* m_18;
    int m_1c;
    unsigned char m_20;
    unsigned char pad21[3];
    int pad24[0x10 / 4];
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    unsigned char m_44;
    unsigned char pad45[3];
    float m_48;
    float m_4c;

    void __thiscall hk_00618a00(Archive* ar, int idx, Ctx* ctx); // 0x618a00

    void vf01(Archive* ar, Version* ver, Ctx* ctx) {
        int idx = ver->FindIndex(g_1279f54, ctx);
        hk_00618a00(ar, idx, ctx);
        if (ctx->m_c <= 0) {
            ar->Read(&m_20, 1);
            ar->Read(&m_34, 4);
            ar->Read(&m_3c, 4);
            if ((ver->v & 0xfff00000u) >= 0x300000u) {
                ar->Read(&m_38, 4);
            }
            if ((ver->v & 0xfff00000u) >= 0x400000u) {
                ar->Read(&m_48, 4);
                ar->Read(&m_4c, 4);
            }
            if (m_48 != 1.0f || m_4c != 0.0f) {
                m_44 = 1;
            }
            m_18 = hk_00616ea0(0, ar, ctx);
        }
    }
};

void anchor(RigidBodyGlue* r, Archive* ar, Version* ver, Ctx* ctx) {
    r->vf01(ar, ver, ctx);
}
