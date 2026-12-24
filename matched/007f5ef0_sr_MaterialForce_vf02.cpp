// STATUS: MATCH
// DOES: [Physics] Saves the record of how strongly a force acts on certain materials.
// NAME: sr::MaterialForce::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct Vec3 { float x, y, z; };
struct Pair8 { int a, b; };
struct IntArray { int* data; int count; };

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);
void Archive_WriteIntArray(Archive* ar, IntArray* a);
void Obj_CallVirt1CArg8(Archive* ar, Pair8* p);

namespace sr {
struct MaterialForce {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    int pad_4[2];
    Pair8 p0c;        // 0x0c
    Vec3 v14;         // 0x14
    float f20;        // 0x20
    Vec3 v24;         // 0x24
    char b30;         // 0x30
    int f34;          // 0x34
    char b38;         // 0x38
    Vec3 v3c;         // 0x3c
    IntArray list;    // 0x48
};

// FUNCTION: 007f5ef0
void MaterialForce::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        Obj_CallVirt1CArg8(ar, &p0c);
        ar->Serialize(&v14, 0xc);
        ar->Serialize(&f20, 4);
        ar->Serialize(&v24, 0xc);
        ar->Serialize(&b30, 1);
        ar->Serialize(&f34, 4);
        Archive_WriteIntArray(ar, &list);
        ar->Serialize(&b38, 1);
        ar->Serialize(&v3c, 0xc);
    }
}
}
