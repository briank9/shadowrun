// STATUS: MATCH
// DOES: [Characters] Saves the description of a character.
// NAME: sr::PersonDescription::Save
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

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);

namespace sr {
struct PersonDescription {
    int pad_0[4];
    Pair8 field_10;   // 0x10
    int count_18;     // 0x18
    int pad_1c;
    Pair8* array_20;  // 0x20
    int pad_24;
    int* array_28;    // 0x28
    int pad_2c;
    Vec3 field_30;    // 0x30
    Vec3 field_3c;    // 0x3c
    void Save(Archive* ar, SerialCtx* ctx);
};

// FUNCTION: 008c82f0
void PersonDescription::Save(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        ar->Serialize(&field_30, 0xc);
        ar->Serialize(&field_3c, 0xc);
        ar->Serialize(&field_10, 8);
        int n = count_18;
        ar->Serialize(&n, 4);
        for (int i = 0; i < count_18; i++) {
            ar->Serialize(&array_28[i], 4);
            ar->Serialize(&array_20[i], 8);
        }
    }
}
}
