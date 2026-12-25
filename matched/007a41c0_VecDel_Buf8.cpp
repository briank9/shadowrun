// STATUS: MATCH
// DOES: [Memory] Destructor of an 8-byte entry, or of an array of them, that owns the memory at its first pointer; also frees the entry or array if asked.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
struct Buf {
    void* p;
    ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct E8 {
    Buf a;
    int b;
    ~E8() {}
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
// FUNCTION: 007a41c0
void DeleteArray(E8* p) { delete[] p; }
