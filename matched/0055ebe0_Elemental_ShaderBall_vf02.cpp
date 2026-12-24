// STATUS: MATCH
// DOES: [Files] Saves a material: its style, textures and values.
// NAME: Elemental::ShaderBall::Save
// loop: the element is bound TWICE straight from the member before any call (Elem& e1 = elems[i]; Elem& e2 = elems[i];) -> cl CSEs elems[i] into a temp: mov eax,[elems]; mov ecx,[off]; lea edi,[eax+ecx]
// Elemental::ShaderBall::vf02
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Archive& Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct IntArray { int* data; int count; };
struct Vec16 { int v[4]; };
struct Elem {
    int a; int pad_4; int b[2]; int c; int pad_14;
    void Write(Archive& ar) { ar.Serialize(b, 8).Serialize(&a, 4).Serialize(&c, 4); }
};

struct SzBase { void WriteSizeWord(Archive& ar, SerialCtx& ctx); };
void Stream_WriteIntArray(Archive* ar, IntArray* a);
void Stream_WriteVector16(Archive* ar, Vec16* v);

inline Archive& operator<<(Archive& ar, Elem& e) { return ar.Serialize(e.b, 8).Serialize(&e.a, 4).Serialize(&e.c, 4); }
inline void WriteInt(Archive* ar, int v) { ar->Serialize(&v, 4); }

namespace Elemental {
struct ShaderBall : SzBase {
    void vf02(Archive& ar, SerialCtx& ctx);
    int pad_0[16];
    Elem* elems;      // 0x40
    int count;        // 0x44
    IntArray arr;     // 0x48
    Vec16 v50;        // 0x50
    int pad_60[6];
    int f78[2];       // 0x78
    int f80;          // 0x80
    char b84;         // 0x84
};

// FUNCTION: 0055ebe0
void ShaderBall::vf02(Archive& ar, SerialCtx& ctx)
{
    SzBase::WriteSizeWord(ar, ctx);
    if (ctx.version <= 0) {
        ar.Serialize(f78, 8);
        WriteInt(&ar, count);
        for (int i = 0; i < count; i++) {
            Elem& e1 = elems[i]; Elem& e2 = elems[i]; ar.Serialize(e1.b, 8).Serialize(&e2.a, 4).Serialize(&e2.c, 4);
        }
        Stream_WriteIntArray(&ar, &arr);
        Stream_WriteVector16(&ar, &v50);
        ar.Serialize(&f80, 4);
        ar.Serialize(&b84, 1);
    }
}
}
