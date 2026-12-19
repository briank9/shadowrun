// FUNCTION: 0x006ed460
// STATUS: PARTIAL

#include <new>

extern "C" void* __cdecl Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_1941a28;
extern void* g_1942bfc;
extern void* g_vtbl_f41c90;

struct KeyedCurve {
    void* vtbl;
    void* m_04;
    int m_08;
    int m_0c;

    KeyedCurve(void* arg);
};

extern "C" KeyedCurve* makeKeyedCurve() {
    void* mem = Mem_AllocWithTlsHeap(0x10, g_1941a28);
    if (mem == 0) {
        throw std::bad_alloc();
    }
    KeyedCurve* k = new (mem) KeyedCurve(g_1942bfc);
    k->vtbl = &g_vtbl_f41c90;
    k->m_08 = 0;
    k->m_0c = 0;
    return k;
}
