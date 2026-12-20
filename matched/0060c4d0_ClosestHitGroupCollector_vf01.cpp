// STATUS: 78.7% (from twin 00708440)
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E00708440;
void __stdcall Cleanup(E00708440* p);
struct __declspec(novtable) __declspec(align(16)) E00708440 {
    virtual ~E00708440();
    int d[31];
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E00708440::~E00708440() { Cleanup(this); }
E00708440* Make00708440(int n) { return new E00708440[n]; }

// FUNCTION: 0060c4d0 ??_EE00708440@@UAEPAXI@Z
void Del0060c4d0(E00708440* p) { delete[] p; }
