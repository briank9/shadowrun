// STATUS: MATCH
// DOES: [AI] Destructor of the data of a room, or of an array of them; frees the memory if asked.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E00596890;
void __stdcall Cleanup(E00596890* p);
struct __declspec(novtable) E00596890 {
    virtual ~E00596890();
    int d[28];
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E00596890::~E00596890() { Cleanup(this); }
E00596890* Make00596890(int n) { return new E00596890[n]; }

// FUNCTION: 00596890 ??_EE00596890@@UAEPAXI@Z
void Del00596890(E00596890* p) { delete[] p; }
