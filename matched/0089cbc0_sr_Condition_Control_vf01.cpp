// STATUS: MATCH
// DOES: [Game logic] Loads the settings of the mission script condition about the controls.
// NAME: sr::Condition_Control::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* p, int n);
};
struct Ctx { char pad[0xc]; int c; };
extern int g_versionTable;
struct Finder { int Find(unsigned* ver, int table); };
namespace gaia {
struct Condition {
    virtual void vf00();
    void vf01(Stream* s, int ver, Ctx* ctx);
};
}
namespace sr {
struct Condition_Control : gaia::Condition {
    char pad_4[0x64];
    int field_68;
    void vf01(Stream* s, unsigned* ver, Ctx* ctx);
};
// FUNCTION: 0089cbc0
void Condition_Control::vf01(Stream* s, unsigned* ver, Ctx* ctx) {
    {
        Finder f;
        gaia::Condition::vf01(s, f.Find(ver, g_versionTable), ctx);
    }
    if (ctx->c <= 0) {
        if ((*ver & 0xfff00000) < 0x300000) {
            int a;
            s->Read(&a, 4);
            if ((*ver & 0xfff00000) >= 0x200000) {
                int b;
                s->Read(&b, 4);
            }
        } else {
            s->Read(&field_68, 4);
        }
    }
}
}
