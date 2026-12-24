// STATUS: MATCH
// DOES: [Data] Saves a player profile: name, control, sound and game settings, button assignments and recent lists.
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};
struct SerialCtx { int pad[3]; int version; };

void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);

struct WString { char* s; };
struct Arr8 { void* a; int b; };
struct Arr16 { void* a; int b; };
void Archive_WriteWString(Archive* ar, WString* s);
void Stream_WriteArray8(Archive* ar, Arr8* a);
void Vec16_Serialize(Archive* ar, Arr16* a);

namespace sr {
struct PlayerProfile {
    void Save(Archive* ar, SerialCtx* ctx);
    int pad_0[4];
    int f_10;
    WString name;     // 0x14
    int f_18, f_1c, f_20, f_24, f_28, f_2c, f_30, f_34;
    char f_38; char pad_39[3];
    int f_3c, f_40, f_44, f_48;
    char pad_4c[0xa3 - 0x4c];
    char f_a3;
    Arr8 a_a4;        // 0xa4
    Arr8 a_ac;        // 0xac
    int f_b4, f_b8;
    int pad_bc[2];
    int f_c4, f_c8, f_cc;
    int pad_d0[7];
    int f_ec, f_f0;
    int pad_f4;
    int f_f8;
    int pad_fc[3];
    Arr16 a_108;
    Arr16 a_110;
};

// FUNCTION: 00741270
void PlayerProfile::Save(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        Archive_WriteWString(ar, &name);
        ar->Serialize(&f_18, 4);
        ar->Serialize(&f_1c, 4);
        ar->Serialize(&f_20, 4);
        ar->Serialize(&f_24, 4);
        ar->Serialize(&f_28, 4);
        ar->Serialize(&f_2c, 4);
        ar->Serialize(&f_30, 4);
        ar->Serialize(&f_34, 4);
        ar->Serialize(&f_38, 1);
        ar->Serialize(&f_3c, 4);
        ar->Serialize(&f_44, 4);
        ar->Serialize(&f_48, 4);
        ar->Serialize(&f_a3, 1);
        Stream_WriteArray8(ar, &a_a4);
        Stream_WriteArray8(ar, &a_ac);
        ar->Serialize(&f_40, 4);
        int v = f_c4;
        ar->Serialize(&v, 4);
        ar->Serialize(&f_b4, 4);
        ar->Serialize(&f_b8, 4);
        ar->Serialize(&f_ec, 4);
        v = f_10;
        ar->Serialize(&v, 4);
        ar->Serialize(&f_c8, 4);
        ar->Serialize(&f_cc, 4);
        ar->Serialize(&f_f8, 4);
        Vec16_Serialize(ar, &a_108);
        Vec16_Serialize(ar, &a_110);
        ar->Serialize(&f_f0, 4);
    }
}
}
