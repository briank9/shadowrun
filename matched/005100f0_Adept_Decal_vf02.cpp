// STATUS: MATCH
// DOES: [Effects] Saves the settings of a decal.
// NAME: Adept::Decal::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct Vec16 { int v[4]; };
struct Pair8 { int a, b; };

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);
void Stream_WriteVector16(Archive* ar, Vec16* v);
void Obj_CallVirt1CArg8(Archive* ar, Pair8* p);

namespace Adept {
struct Decal {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    int pad_4[15];
    int f40;          // 0x40
    int f44;          // 0x44
    Vec16 v48;        // 0x48
};

// FUNCTION: 005100f0
void Decal::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        ar->Serialize(&f44, 4);
        Stream_WriteVector16(ar, &v48);
        ar->Serialize((char*)this + 0x50, 4);
        ar->Serialize((char*)this + 0x54, 4);
        Obj_CallVirt1CArg8(ar, (Pair8*)((char*)this + 0x58));
        int color = *(int*)((char*)this + 0x60);
        ar->Serialize(&color, 4);
        ar->Serialize((char*)this + 0x68, 8);
        ar->Serialize(&f40, 4);
    }
}
}
