// STATUS: MATCH
// DOES: [Core] Destructor of a counted reference, or of an array of them: gives the reference up, and frees the reference or array if asked.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E004d3000;
void __stdcall Cleanup(E004d3000* p);
struct __declspec(novtable) E004d3000 {
    virtual ~E004d3000();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E004d3000::~E004d3000() { Cleanup(this); }
E004d3000* Make004d3000(int n) { return new E004d3000[n]; }

// FUNCTION: 004d3000 ??_EE004d3000@@UAEPAXI@Z
void Del004d3000(E004d3000* p) { delete[] p; }
