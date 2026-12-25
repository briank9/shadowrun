// STATUS: MATCH
// DOES: [Core] Destructor of a counted reference, or of an array of them: gives the reference up, and frees the reference or array if asked.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E005126a0;
void __stdcall Cleanup(E005126a0* p);
struct __declspec(novtable) E005126a0 {
    virtual ~E005126a0();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E005126a0::~E005126a0() { Cleanup(this); }
E005126a0* Make005126a0(int n) { return new E005126a0[n]; }

// FUNCTION: 005126a0 ??_EE005126a0@@UAEPAXI@Z
void Del005126a0(E005126a0* p) { delete[] p; }
