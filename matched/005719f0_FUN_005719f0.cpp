// STATUS: MATCH
// DOES: [Rendering] Destructor of a 12-byte entry with a counted reference, or of an array of them; frees the entry or array if asked.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E005719f0;
void __stdcall Cleanup(E005719f0* p);
struct __declspec(novtable) E005719f0 {
    virtual ~E005719f0();
    int d[2];
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E005719f0::~E005719f0() { Cleanup(this); }
E005719f0* Make005719f0(int n) { return new E005719f0[n]; }

// FUNCTION: 005719f0 ??_EE005719f0@@UAEPAXI@Z
void Del005719f0(E005719f0* p) { delete[] p; }
