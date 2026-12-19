// STATUS: 25.4%
// FUNCTION: 0x005583a0
extern "C" void* g_heap_5583a0;
extern "C" void __cdecl Mem_FreeOrRelease(void* p, void* heap);
struct Obj_5583a0 {
    void* m_0;
    int m_4;
    void* m_8;
    virtual ~Obj_5583a0();
    void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap_5583a0);
    }
};
Obj_5583a0::~Obj_5583a0() {
    if (m_8) Mem_FreeOrRelease(m_8, g_heap_5583a0);
    if (m_0) Mem_FreeOrRelease(m_0, g_heap_5583a0);
}
