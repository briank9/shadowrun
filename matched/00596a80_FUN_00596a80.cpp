// STATUS: MATCH (__declspec(novtable) eliminates vptr store in deleting destructor)
// DOES: [AI] Destructor of an object with ten entries of 24 bytes, or of an array of them; frees the memory if asked.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 00596a80 ??_EObj_00596a80@@UAEPAXI@Z
extern void* g_heap_011e86d8;
void __stdcall heapFree_00466680(void* p, void* heap);
struct Elem_00596a80 {
    unsigned char pad[0x18];
    ~Elem_00596a80();
};
struct __declspec(novtable) Obj_00596a80 {
    unsigned char pad[4];
    Elem_00596a80 elems[10];
    unsigned char pad2[0x160 - 8 - 10 * 0x18];
    virtual ~Obj_00596a80() {}
    void operator delete(void* p) { heapFree_00466680(p, g_heap_011e86d8); }
    void operator delete[](void* p) { heapFree_00466680(p, g_heap_011e86d8); }
};
void force_00596a80() {
    Obj_00596a80* p = new Obj_00596a80[2];
    delete[] p;
}
