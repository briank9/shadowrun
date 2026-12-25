// STATUS: MATCH
// DOES: [AI] Destructor of a grid of the AI map, or of an array of them; frees the memory if asked.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E00594e20;
void __stdcall Cleanup(E00594e20* p);
struct __declspec(novtable) E00594e20 {
    virtual ~E00594e20();
    int d[15];
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E00594e20::~E00594e20() { Cleanup(this); }
E00594e20* Make00594e20(int n) { return new E00594e20[n]; }

// FUNCTION: 00594e20 ??_EE00594e20@@UAEPAXI@Z
void Del00594e20(E00594e20* p) { delete[] p; }
