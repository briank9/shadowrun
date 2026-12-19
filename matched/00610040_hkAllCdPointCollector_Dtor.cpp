// STATUS: 1.6% real size > 2 (TSV 2 is just push -1); full hkAllCdPointCollector dtor from Ghidra C
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_0195b754;
struct PoolAlloc { void Free(void* p, int bytes, int tag); };
struct hkCdPointCollector {
    virtual ~hkCdPointCollector() {}
};
struct hkAllCdPointCollector : hkCdPointCollector {
    char pad[0x0c];
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkAllCdPointCollector();
};

// FUNCTION: 00610040
hkAllCdPointCollector::~hkAllCdPointCollector() {
    int cap = m_capacityAndFlags;
    if (cap >= 0) {
        PoolAlloc* pool = (PoolAlloc*)TlsGetValue(g_tls_0195b754);
        pool->Free(m_data, (cap & 0x3fffffff) * 0x30, 0x15);
    }
}
