// STATUS: MATCH
// ported from sister serializers (base-class thiscall WriteSizeWord); the dead flag test is an if/else with two identical bodies
struct SzBase { void WriteSizeWord(void* s, void* b); };

struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Write(void* p, int n);
};

struct Blob {
    char pad_0[0xc];
    int n_c;
};

struct GlobalObj { char pad_0[0x20]; char flag; };
extern GlobalObj* g_126de9c;

struct Comp : SzBase {
    char pad_0[0x20];
    char field_20[8];
    void vf02(Stream* s, Blob* b);
};

// FUNCTION: 0052eb90
void Comp::vf02(Stream* s, Blob* b)
{
    SzBase::WriteSizeWord(s, b);
    if (b->n_c <= 0) {
        if (g_126de9c->flag) s->Write(field_20, 8); else s->Write(field_20, 8);
    }
}
