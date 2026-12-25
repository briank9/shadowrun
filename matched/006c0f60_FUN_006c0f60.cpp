// STATUS: MATCH
// DOES: [Core] Destructor of a counted reference, or of an array of them: gives the reference up, and frees the reference or array if asked.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E006c0f60;
void __stdcall Cleanup(E006c0f60* p);
struct __declspec(novtable) E006c0f60 {
    virtual ~E006c0f60();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E006c0f60::~E006c0f60() { Cleanup(this); }
E006c0f60* Make006c0f60(int n) { return new E006c0f60[n]; }

// FUNCTION: 006c0f60 ??_EE006c0f60@@UAEPAXI@Z
void Del006c0f60(E006c0f60* p) { delete[] p; }
