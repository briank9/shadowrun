// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 00424280 ?Create@Vignette4@@SGJPAXPAPAU1@@Z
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

struct Vignette4 : BaseVignette {
    static void* operator new(unsigned int size) {
        return Mem_AllocWithTlsHeap(size, g_xuiHeap);
    }
    static void operator delete(void*) {}
    Vignette4() : BaseVignette() {
        vtbl = (void*)0xf0c824;
        f24 = 1;
    }
    static long __stdcall Create(void* scene, Vignette4** out);
};

long __stdcall Vignette4::Create(void* scene, Vignette4** out) {
    *out = 0;
    Vignette4* p = new Vignette4();
    if (!p) return (long)0x8007000e;
    p->xuiScene = scene;
    *out = p;
    return 0;
}
