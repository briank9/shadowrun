// STATUS: MATCH (default flags, delete[] Elem)
// DOES: [Memory] Frees the memory at offset 0x10 and destroys the array of 8-byte entries at offset 8.
// FUNCTION: 0072fc70
extern "C" void* g_hkMem;
extern "C" void __stdcall hkFree(void* p, void* mem);
struct Elem {
    int a, b;
    ~Elem();
    static void operator delete[](void* p) { hkFree(p, g_hkMem); }
};
struct Obj {
    char pad[0x8];
    Elem* elems;
    int pad2;
    void* buf;
    ~Obj();
};
Obj::~Obj() {
    if (buf) hkFree(buf, g_hkMem);
    delete[] elems;
}
