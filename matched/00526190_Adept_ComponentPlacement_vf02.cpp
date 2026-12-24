// STATUS: MATCH
// DOES: [Objects] Saves where a part of an object is placed.
// NAME: Adept::ComponentPlacement::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct WString { int p; };

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);
void Archive_WriteWString(Archive* ar, WString* s);

namespace Adept {
struct ComponentPlacement {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    int pad_4[3];
    int f10[2];       // 0x10
    WString name;     // 0x18
    float f1c[3];     // 0x1c
    float f28[3];     // 0x28
    int f34;          // 0x34
    int f38;          // 0x38
    int pad_3c;
    int f40[2];       // 0x40
    int f48;          // 0x48
    int f4c;          // 0x4c
    char f50;         // 0x50
};

// FUNCTION: 00526190
void ComponentPlacement::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        ar->Serialize(f10, 8);
        ar->Serialize(f1c, 0xc);
        ar->Serialize(f28, 0xc);
        ar->Serialize(&f34, 4);
        ar->Serialize(&f38, 4);
        Archive_WriteWString(ar, &name);
        ar->Serialize(f40, 8);
        ar->Serialize(&f48, 4);
        ar->Serialize(&f4c, 4);
        ar->Serialize(&f50, 1);
    }
}
}
