// STATUS: MATCH
// DOES: [Combat] Saves the table of damage by material.
// NAME: sr::MaterialDamage::Save
// sr::MaterialDamage::vf02 - write/serialize members.
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct Pair8 { int a, b; };
struct IntArr { int* data; int count; };

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);
void Obj_CallVirt1CArg8(Archive* ar, Pair8* p);
void Archive_WriteIntArray(Archive* ar, IntArr* a);
void Serial_WriteIntArray(Archive* ar, IntArr* a);
void IntArray_SerializeB(Archive* ar, IntArr* a);

namespace sr {
struct MaterialDamage {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    int pad_4[2];
    Pair8 f0c;          // 0x0c
    Pair8 f14;          // 0x14
    Pair8 f1c;          // 0x1c
    int f24;            // 0x24
    int f28;            // 0x28
    IntArr a2c;         // 0x2c
    IntArr a34;         // 0x34
    IntArr a3c;         // 0x3c
    int pad_44;
    Pair8 q[4];          // 0x48
};

// FUNCTION: 008ef930
void MaterialDamage::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        Obj_CallVirt1CArg8(ar, &f0c);
        Obj_CallVirt1CArg8(ar, &f14);
        ar->Serialize(&f24, 4);
        Archive_WriteIntArray(ar, &a2c);
        Serial_WriteIntArray(ar, &a34);
        IntArray_SerializeB(ar, &a3c);
        Obj_CallVirt1CArg8(ar, &f1c);
        ar->Serialize(&f28, 4);
        ar->Serialize(&q[0], 8);
        ar->Serialize(&q[1], 8);
        ar->Serialize(&q[2], 8);
        ar->Serialize(&q[3], 8);
    }
}
}
