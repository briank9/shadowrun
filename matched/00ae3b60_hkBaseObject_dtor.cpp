// STATUS: pending
// FUNCTION: 00ae3b60
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            hkThreadMemory::getInstance().deallocateChunk(m_data, m_capacityAndFlags & 0x3fffffff, 0x15);
        }
    }
};
extern void* g_vft_base;
extern void* g_vft_sub;
struct hkMoppCode {
    void* vptr;
    char pad04[0x1c];
    hkArray m_code;
    void dtor();
};
void hkMoppCode::dtor() {
    vptr = &g_vft_sub;
    m_code.~hkArray();
    vptr = &g_vft_base;
}
