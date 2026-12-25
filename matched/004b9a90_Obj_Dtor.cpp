// STATUS: MATCH
// DOES: [Memory] Destructor of a 16-byte entry, or of an array of them, that owns the memory at offset 8; also frees the entry or array if asked.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Obj_Dtor {
    int f0;
    int f4;
    Buf a;
    int fc;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

// FUNCTION: 004b9a90 ??_EObj_Dtor@@QAEPAXI@Z
void DeleteArray(Obj_Dtor* p) { delete[] p; }
