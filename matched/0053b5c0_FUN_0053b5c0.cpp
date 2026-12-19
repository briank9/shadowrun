// FUNCTION: 0053b5c0 ??_EItemA@@QAEPAXI@Z
// FLAGS: /O2 /Gy /EHsc /MD

extern void* g_heap;
extern void __stdcall MemFree(void* ptr, void* heap);

struct __declspec(align(16)) ItemA {
    unsigned char pad[0xa0];
    ~ItemA();
    void operator delete[](void* p) {
        MemFree(p, g_heap);
    }
    void operator delete(void* p) {
        MemFree(p, g_heap);
    }
};

void* force_emit_0053b5c0(ItemA* p) {
    delete[] p;
    return p;
}
