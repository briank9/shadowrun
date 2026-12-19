// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 004243c0 ?Create@Vignette6@@SGJPAXPAPAU1@@Z
extern "C" void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_xuiHeap;

struct BaseVignette {
    void* vtbl;
    void* xuiScene;
    unsigned char pad08[0x1c];
    unsigned char f24;
    unsigned char pad25[0xb8 - 0x25];
    BaseVignette();
};

struct Vignette6 : BaseVignette {
    static void* operator new(unsigned int size) {
        return Mem_AllocWithTlsHeap(size, g_xuiHeap);
    }
    static void operator delete(void*) {}
    Vignette6() : BaseVignette() {
        vtbl = (void*)0xf0c904;
        f24 = 1;
    }
    static long __stdcall Create(void* scene, Vignette6** out);
};

long __stdcall Vignette6::Create(void* scene, Vignette6** out) {
    *out = 0;
    Vignette6* p = new Vignette6();
    if (!p) return (long)0x8007000e;
    p->xuiScene = scene;
    *out = p;
    return 0;
}
