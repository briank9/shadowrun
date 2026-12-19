// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 00424320 ?Create@Vignette5@@SGJPAXPAPAU1@@Z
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

struct Vignette5 : BaseVignette {
    static void* operator new(unsigned int size) {
        return Mem_AllocWithTlsHeap(size, g_xuiHeap);
    }
    static void operator delete(void*) {}
    Vignette5() : BaseVignette() {
        vtbl = (void*)0xf0c894;
        f24 = 1;
    }
    static long __stdcall Create(void* scene, Vignette5** out);
};

long __stdcall Vignette5::Create(void* scene, Vignette5** out) {
    *out = 0;
    Vignette5* p = new Vignette5();
    if (!p) return (long)0x8007000e;
    p->xuiScene = scene;
    *out = p;
    return 0;
}
