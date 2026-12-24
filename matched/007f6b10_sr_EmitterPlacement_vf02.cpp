// STATUS: MATCH
// DOES: [Effects] Saves a place in the level where an effect plays: name, position, direction, pause between two runs and effect.
// NAME: Adept::EmitterPlacement::Save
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
struct Vec3 { float x, y, z; };
struct Pair8 { int a, b; };

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);
void Archive_WriteWString(Archive* ar, WString* s);
void Obj_CallVirt1CArg8(Archive* ar, Pair8* p);

namespace sr {
struct EmitterPlacement {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    int pad_4[2];
    WString name;     // 0x0c
    Vec3 pos;         // 0x10
    Vec3 rot;         // 0x1c
    Pair8 p28;        // 0x28
    int f30[2];       // 0x30
    char f38;         // 0x38
    char f39;         // 0x39
};

// FUNCTION: 007f6b10
void EmitterPlacement::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        Archive_WriteWString(ar, &name);
        ar->Serialize(&pos, 0xc);
        ar->Serialize(&rot, 0xc);
        Obj_CallVirt1CArg8(ar, &p28);
        ar->Serialize(f30, 8);
        ar->Serialize(&f38, 1);
        ar->Serialize(&f39, 1);
    }
}
}
