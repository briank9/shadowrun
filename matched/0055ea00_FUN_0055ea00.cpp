// STATUS: MATCH
// FUNCTION: 0055ea00 ??_EItemB@@QAEPAXI@Z
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Memory] Destroys an array of 24-byte records and frees its memory.
// NAME: Array24_Delete_0055ea00

extern void* g_heap;
extern void __stdcall MemFree(void* ptr, void* heap);

struct SubB {
    ~SubB();
};

struct ItemB {
    int a;
    SubB sub;
    unsigned char pad[0x10];
    void operator delete[](void* p) {
        MemFree(p, g_heap);
    }
    void operator delete(void* p) {
        MemFree(p, g_heap);
    }
};

void* force_emit_0055ea00(ItemB* p) {
    delete[] p;
    return p;
}
