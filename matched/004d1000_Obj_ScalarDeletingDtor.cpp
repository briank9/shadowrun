// STATUS: MATCH
// DOES: [Rendering] Frees one or several records of what can be seen through a portal.
// NAME: ViewRegion_DeletingDestructor
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Obj {
    int f0;
    int f4;
    int f8;
    Buf a;
    int f10;
    int f14;
    int f18;
    Buf b;
    int f20;
    Buf c;
    int f28;
    int f2c;
    int f30;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

// FUNCTION: 004d1000 ??_EObj@@QAEPAXI@Z
void DeleteArray(Obj* p) { delete[] p; }
