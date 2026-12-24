// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Core] Destructor of the stack tracer: the last one clears the loaded function pointers and frees their library.
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void* hMod);
static int g_refCount;
extern void* g_hMod;
extern void *g_fn0, *g_fn1, *g_fn2, *g_fn3, *g_fn4, *g_fn5, *g_fn6, *g_fn7;
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkStackTracer : hkBaseObject { virtual ~hkStackTracer(); };
// FUNCTION: 00a4fb10
hkStackTracer::~hkStackTracer() {
    if (--g_refCount == 0) {
        g_fn0 = 0; g_fn1 = 0; g_fn2 = 0; g_fn3 = 0; g_fn4 = 0; g_fn5 = 0; g_fn6 = 0; g_fn7 = 0;
        FreeLibrary(g_hMod);
        g_hMod = 0;
    }
}
