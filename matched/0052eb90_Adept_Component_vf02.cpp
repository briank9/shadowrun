// STATUS: 42.9% register order: original keeps this in esi and the stream in edi (ours swapped); the cmp byte of the global flag is kept via volatile read but as mov cl
// FUNCTION: 0052eb90
void __stdcall Serialize_WriteSizeWord(void* s, void* b);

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

struct Comp {
    char pad_0[0x20];
    char field_20[8];
    void vf02(Stream* s, Blob* b);
};

void Comp::vf02(Stream* s, Blob* b)
{
    Serialize_WriteSizeWord(s, b);
    if (b->n_c <= 0) {
        volatile char* gf = &g_126de9c->flag;
        (void)(*gf == 0);
        s->Write(field_20, 8);
    }
}
