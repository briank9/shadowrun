// STATUS: 98.2% frame/buffer offset: orig buf at esp+8, ours at esp+0x10 (lea edx/esi); pad variants did not move it
extern char* g_127967c;
struct Ctx {
    char pad_0;
    char b1;
    char b2;
    char pad_3;
    unsigned data[0x80];                 // +4
    void F(float v);                     // 0x7c2870
    void Fn();
};

// FUNCTION: 007c2980
void Ctx::Fn() {
    struct Frame { int p0, p1; char buf[0x5f8]; } fr;
    char* buf = fr.buf;
    if (b1 != 0) {
        if (b2 == 0) F(1.0f);
        void* obj = *(void**)(g_127967c + 4);
        typedef void (__stdcall *VF22)(void*, int, void*);
        VF22 f = (VF22)(*(void***)obj)[22];
        f(obj, 0, buf);
        b1 = 0;
        unsigned* d = data;
        unsigned* s = (unsigned*)buf;
        for (int i = 0; i < 0x80; i++) d[i] = s[i];
    }
}
