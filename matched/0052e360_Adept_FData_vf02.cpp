// STATUS: 78.6% ar/this registers swapped (ours ar=esi, this=edi); everything else identical
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Archive* Serialize(void* p, int n);
};
struct SerialCtx { int pad[3]; int version; };
struct Buf { int a, b; };
void __stdcall Serialize_WriteSizeWord(Archive* ar, SerialCtx* ctx);
void Stream_WritePairArray(Archive* ar, Buf* b);
void Vector_SerializeInts(Archive* ar, Buf* b);

namespace Adept {
struct FData {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);
    char pad_4[9];
    char field_0xd;
    char pad_e[2];
    Buf buf_10;
    Buf buf_18;
};

// FUNCTION: 0052e360
void FData::vf02(Archive* ar, SerialCtx* ctx)
{
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        ar->Serialize(&field_0xd, 1);
        Stream_WritePairArray(ar, &buf_10);
        Vector_SerializeInts(ar, &buf_18);
    }
}
}