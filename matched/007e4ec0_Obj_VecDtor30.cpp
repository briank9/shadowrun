// STATUS: MATCH
// DOES: [Memory] Destructor of an object with the memory at offset 0x28, or of an array of them; frees the object or array if asked.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Obj {
    int pad[10];
    Buf b;
    int tail;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

// FUNCTION: 007e4ec0 ??_EObj@@QAEPAXI@Z
void DeleteArray(Obj* p) { delete[] p; }
