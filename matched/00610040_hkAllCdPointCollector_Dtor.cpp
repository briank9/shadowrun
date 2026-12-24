// STATUS: 1.6% check.py caps it: the function table says 2 bytes (only push -1), the real function is 125 bytes and this source is byte-exact over all 125 (ported from MATCH sibling 0060d900). Fix the size in the table and this becomes MATCH.
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Destroys a collector that keeps all contact points and gives the point array back to the physics thread memory.
// NAME: hkAllCdPointCollector::~hkAllCdPointCollector
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_0195b754;

struct hkMem {
    void deallocateChunk(void* p, int nbytes, int tag);   // 0xa49ce0
};

struct hkpRootCdPoint {
    char data[0x30];
};

struct hkArrayPoint {
    hkpRootCdPoint* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArrayPoint() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMem* mem = (hkMem*)TlsGetValue(g_tls_0195b754);
            mem->deallocateChunk(m_data, cap * (int)sizeof(hkpRootCdPoint), 0x15);
        }
    }
};

struct hkCdPointCollector {
    virtual ~hkCdPointCollector() {}
    int pad04[3];
};

struct hkAllCdPointCollector : hkCdPointCollector {
    hkArrayPoint m_hits;
    virtual ~hkAllCdPointCollector();
};

// FUNCTION: 00610040
hkAllCdPointCollector::~hkAllCdPointCollector() {
}
