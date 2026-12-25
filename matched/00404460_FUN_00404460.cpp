// STATUS: MATCH
// DOES: [Memory] Destructor of an 8-byte entry, or of an array of them, that needs no other work on the entry itself; frees the entry or array if asked.
// FLAGS: /O2 /Gy /EHsc
extern void* g_heap_404460;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Obj {
    int data[2];
    ~Obj();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap_404460); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap_404460); }
    void DeletingDtorArr(unsigned char flags);
};
Obj::~Obj() {}

// FUNCTION: 00404460 ??_EObj@@QAEPAXI@Z
void Obj::DeletingDtorArr(unsigned char flags) {
    if (flags & 2) {
        delete[] this;
        return;
    }
    if (flags & 1) Mem_FreeOrRelease(this, g_heap_404460);
}
