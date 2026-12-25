// STATUS: MATCH
// DOES: [Core] Destructor of a counted reference, or of an array of them: gives the reference up, and frees the reference or array if asked.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E006acd20;
void __stdcall Cleanup(E006acd20* p);
struct __declspec(novtable) E006acd20 {
    virtual ~E006acd20();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E006acd20::~E006acd20() { Cleanup(this); }
E006acd20* Make006acd20(int n) { return new E006acd20[n]; }

// FUNCTION: 006acd20 ??_EE006acd20@@UAEPAXI@Z
void Del006acd20(E006acd20* p) { delete[] p; }
