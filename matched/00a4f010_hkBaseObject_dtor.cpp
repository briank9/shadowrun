// STATUS: pending
// FUNCTION: 00a4f010
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void freePoison(void* p);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
extern void* g_vft_base;
extern void* g_vft_sub;
struct hkMemoryStreamReader {
    void* vptr;
    int m_04;
    void* m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    void dtor();
};
void hkMemoryStreamReader::dtor() {
    vptr = &g_vft_sub;
    if (m_18 == 0 || m_18 == 1) {
        void* p = m_08;
        hkThreadMemory::getInstance().freePoison(p);
    }
    vptr = &g_vft_base;
}
