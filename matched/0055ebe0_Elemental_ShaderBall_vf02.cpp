// STATUS: 40.3% logic right; ar/ctx get esi/edi swapped, and loop elem ptr is add-folded (orig mov+mov+lea, 3 bytes longer)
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

void __stdcall Serialize_WriteSizeWord(Archive& ar, SerialCtx& ctx);
void Stream_WriteIntArray(Archive* ar, IntArray* a);
void Stream_WriteVector16(Archive* ar, Vec16* v);

inline Archive& operator<<(Archive& ar, Elem& e) { return ar.Serialize(e.b, 8).Serialize(&e.a, 4).Serialize(&e.c, 4); }
inline void WriteInt(Archive* ar, int v) { ar->Serialize(&v, 4); }

namespace Elemental {
struct ShaderBall {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive& ar, SerialCtx& ctx);
    int pad_4[15];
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
    Serialize_WriteSizeWord(ar, ctx);
    if (ctx.version <= 0) {
        ar.Serialize(f78, 8);
        WriteInt(&ar, count);
        for (int i = 0; i < count; i++) {
            ar << elems[i];
        }
        Stream_WriteIntArray(&ar, &arr);
        Stream_WriteVector16(&ar, &v50);
        ar.Serialize(&f80, 4);
        ar.Serialize(&b84, 1);
    }
}
}
