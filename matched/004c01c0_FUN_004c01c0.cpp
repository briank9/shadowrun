// STATUS: MATCH
// DOES: [Animation] Destructor of an animation record of 24 bytes, or of an array of them; frees the record or array if asked.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E004c01c0;
void __stdcall Cleanup(E004c01c0* p);
struct __declspec(novtable) E004c01c0 {
    virtual ~E004c01c0();
    int d[5];
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E004c01c0::~E004c01c0() { Cleanup(this); }
E004c01c0* Make004c01c0(int n) { return new E004c01c0[n]; }

// FUNCTION: 004c01c0 ??_EE004c01c0@@UAEPAXI@Z
void Del004c01c0(E004c01c0* p) { delete[] p; }
