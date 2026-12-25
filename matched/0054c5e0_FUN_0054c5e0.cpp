// STATUS: MATCH
// DOES: [Core] Destructor of an entry with a counted reference, or of an array of them; frees the entry or array if asked.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E0054c5e0;
void __stdcall Cleanup(E0054c5e0* p);
struct __declspec(novtable) E0054c5e0 {
    virtual ~E0054c5e0();
    int d[1];
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E0054c5e0::~E0054c5e0() { Cleanup(this); }
E0054c5e0* Make0054c5e0(int n) { return new E0054c5e0[n]; }

// FUNCTION: 0054c5e0 ??_EE0054c5e0@@UAEPAXI@Z
void Del0054c5e0(E0054c5e0* p) { delete[] p; }
