// FUNCTION: 006f0a70 ??_EItemC@@QAEPAXI@Z
// FLAGS: /O2 /Gy /EHsc /MD

extern void* g_heap;
extern void __stdcall MemFree(void* ptr, void* heap);

struct ItemC {
    unsigned char pad[0x280];
    ~ItemC();
    void operator delete[](void* p) {
        MemFree(p, g_heap);
    }
    void operator delete(void* p) {
        MemFree(p, g_heap);
    }
};

void* force_emit_006f0a70(ItemC* p) {
    delete[] p;
    return p;
}
