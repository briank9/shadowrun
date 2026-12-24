// STATUS: MATCH
// DOES: [Files] Saves the record of a data file: package ids and sizes for each language.
// NAME: Adept::FData::Save
// ported from sister vf02 serializers (e.g. 00832740): the size-word writer is the BASE class vf02 (thiscall), not a stdcall
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Archive* Serialize(void* p, int n);
};
struct SerialCtx { int pad[3]; int version; };
struct Buf { int a, b; };
struct BaseState { void vf02x(Archive* ar, SerialCtx* ctx); };
void Stream_WritePairArray(Archive* ar, Buf* b);
void Vector_SerializeInts(Archive* ar, Buf* b);

namespace Adept {
struct FData : BaseState {
    void vf02(Archive* ar, SerialCtx* ctx);
    char pad_0[0xd];
    char field_0xd;
    char pad_e[2];
    Buf buf_10;
    Buf buf_18;
};

// FUNCTION: 0052e360
void FData::vf02(Archive* ar, SerialCtx* ctx)
{
    BaseState::vf02x(ar, ctx);
    if (ctx->version <= 0) {
        ar->Serialize(&field_0xd, 1);
        Stream_WritePairArray(ar, &buf_10);
        Vector_SerializeInts(ar, &buf_18);
    }
}
}