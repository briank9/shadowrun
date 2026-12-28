// STATUS: MATCH
// FUNCTION: 006f0a70 ??_EItemC@@QAEPAXI@Z
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Memory] Destroys an array of server records (640 bytes each) and frees its memory.
// NAME: DedicatedServerInfoArray_Delete_006f0a70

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
