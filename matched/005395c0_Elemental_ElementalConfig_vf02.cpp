// STATUS: MATCH
// DOES: [Files] Saves the global.config settings: standard font, brightness settings and shaders.
// NAME: Elemental::ElementalConfig::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);

namespace Elemental {
struct ElementalConfig {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    int pad_4[2];
    int f0c;          // 0x0c
    int f10;          // 0x10
    int pad_14[2];
    int f1c;          // 0x1c
    int f20;          // 0x20
    int f24;          // 0x24
    int f28[2], f30[2], f38[2], f40[2], f48[2], f50[2];
};

// FUNCTION: 005395c0
void ElementalConfig::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        ar->Serialize(&f20, 4);
        ar->Serialize(&f24, 4);
        ar->Serialize(&f28, 8);
        ar->Serialize(&f30, 8);
        ar->Serialize(&f38, 8);
        ar->Serialize(&f40, 8);
        ar->Serialize(&f0c, 4);
        ar->Serialize(&f10, 4);
        ar->Serialize(&f1c, 4);
        ar->Serialize(&f48, 8);
        ar->Serialize(&f50, 8);
    }
}
}
