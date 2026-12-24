// STATUS: MATCH 100.0% (67/67b, VS2005 SP1 cl 14.00.50727.762)
// DOES: [Core] Destroys a hash table with whole number keys.
// NAME: HashSet32_Destroy_00603a00
// FUNCTION: 0x00603a00
extern "C" void* g_heap_603a00;
extern "C" void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct List_603a00 {
    int m_0;
    void* m_buf;
    void ClearAll();
    void destroy() {
        ClearAll();
        Mem_FreeOrRelease(m_buf, g_heap_603a00);
        m_buf = 0;
    }
};
struct Obj_603a00 {
    int m_0;
    List_603a00 m_list;
    int m_c;
    int m_10;
    void* m_14;
    int m_18;
    int m_1c;
    void releaseAndReset();
};
void Obj_603a00::releaseAndReset() {
    if (m_14) {
        Mem_FreeOrRelease(m_14, g_heap_603a00);
    }
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_list.destroy();
}
