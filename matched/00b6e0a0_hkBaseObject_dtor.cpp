// STATUS: pending
// FUNCTION: 00b6e0a0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Elem { int v[12]; };
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            hkThreadMemory::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * sizeof(Elem), 0x15);
        }
    }
};
extern void* g_vft_base;
struct Obj {
    void* vptr;
    int m_04;
    hkArray m_arr;
    void dtor();
};
void Obj::dtor() {
    m_arr.~hkArray();
    vptr = &g_vft_base;
}
