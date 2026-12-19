// FUNCTION: 00424140
// STATUS: 97.4% (151/151 bytes; all instructions identical, reloc-only diffs)

extern "C" void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap; // 0x011e18b8

inline void* operator new(unsigned int size, void* heap, int) {
    return Mem_AllocWithTlsHeap(size, heap);
}
inline void operator delete(void*, void*, int) {}

struct BaseVignette {
    void** vftable;
    void* xuiScene;
    char pad8[0x1c];
    unsigned char field_0x24;
    char pad25[0x93];
    BaseVignette();
};

struct Vignette2 : BaseVignette {
    Vignette2(void* scene) {
        vftable = (void**)0x00f0c744;
        field_0x24 = 1;
        xuiScene = scene;
    }
};

struct Factory {
    long create(void* scene, Vignette2** out);
};

long Factory::create(void* scene, Vignette2** out) {
    *out = 0;
    Vignette2* obj = new (g_heap, 0) Vignette2(scene);
    if (!obj) {
        return (long)0x8007000e;
    }
    *out = obj;
    return 0;
}
