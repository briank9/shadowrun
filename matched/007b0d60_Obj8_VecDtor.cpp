// STATUS: MATCH
// DOES: [Memory] Destructor of an array object of 8 bytes, or of an array of them; frees the object or array if asked.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Obj8_VecDtor {
    Buf a;
    int f4;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

// FUNCTION: 007b0d60 ??_EObj8_VecDtor@@QAEPAXI@Z
void DeleteArray(Obj8_VecDtor* p) { delete[] p; }
