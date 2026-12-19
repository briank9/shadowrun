// FUNCTION: 0x00a4fb10
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void* hMod);

extern int g_refCount;
extern void* g_hMod;
extern void* g_fn0;
extern void* g_fn1;
extern void* g_fn2;
extern void* g_fn3;
extern void* g_fn4;
extern void* g_fn5;
extern void* g_fn6;
extern void* g_fn7;

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkStackTracer : public hkBaseObject {
    virtual ~hkStackTracer();
};

hkStackTracer::~hkStackTracer() {
    if (--g_refCount == 0) {
        g_fn0 = 0;
        g_fn1 = 0;
        g_fn2 = 0;
        g_fn3 = 0;
        g_fn4 = 0;
        g_fn5 = 0;
        g_fn6 = 0;
        g_fn7 = 0;
        FreeLibrary(g_hMod);
        g_hMod = 0;
    }
}
