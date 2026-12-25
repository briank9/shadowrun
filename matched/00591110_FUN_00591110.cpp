// STATUS: MATCH
// DOES: [Core] Destructor of a counted reference, or of an array of them: gives the reference up, and frees the reference or array if asked.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E00591110;
void __stdcall Cleanup(E00591110* p);
struct __declspec(novtable) E00591110 {
    virtual ~E00591110();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E00591110::~E00591110() { Cleanup(this); }
E00591110* Make00591110(int n) { return new E00591110[n]; }

// FUNCTION: 00591110 ??_EE00591110@@UAEPAXI@Z
void Del00591110(E00591110* p) { delete[] p; }
