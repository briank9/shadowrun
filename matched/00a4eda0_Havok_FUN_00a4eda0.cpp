// STATUS: MATCH
// DOES: [Text] Gives up one owner of the memory of a text object; the last one frees it.
// NAME: hkStringData_Release_00a4eda0
// Refcount release: if (--m_refCount < 0) free this via hkThreadMemory with size m_size + 0xd, cls 0x14.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct RefBuf { char pad_0[4]; int m_size; int m_refCount;
    void Release();
};

// FUNCTION: 00a4eda0
void RefBuf::Release() {
    if (--m_refCount < 0) {
        int sz = m_size + 0xd;
        hkThreadMemory& m = hkThreadMemory::getInstance();
        m.deallocateChunk(this, sz, 0x14);
    }
}
