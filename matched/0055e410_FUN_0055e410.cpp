// STATUS: MATCH
// DOES: [Core] Destructor of a counted reference, or of an array of them: gives the reference up, and frees the reference or array if asked.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                  // 0x011e86d8
struct E0055e410;
void __stdcall Cleanup(E0055e410* p);
struct __declspec(novtable) E0055e410 {
    virtual ~E0055e410();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new[](unsigned int n);
};
__declspec(noinline) E0055e410::~E0055e410() { Cleanup(this); }
E0055e410* Make0055e410(int n) { return new E0055e410[n]; }

// FUNCTION: 0055e410 ??_EE0055e410@@UAEPAXI@Z
void Del0055e410(E0055e410* p) { delete[] p; }
