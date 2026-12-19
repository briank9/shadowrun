// FUNCTION: 0x00b5d360
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b754
extern "C" void __cdecl hk_00b5a910(void* a, void* b, void* c1, void* c2); // 0xb5a910

struct hkTempMem {
    void freeBlock(void* p, int size, int tag); // 0xa49ce0
};

struct hkRootCdPoint {
    char data[0x30];
};

struct hkCdPointCollector {
    float m_earlyOutDistance;
    int pad8[2];
    hkCdPointCollector() : m_earlyOutDistance(3.40282e38f) {}
    virtual ~hkCdPointCollector() {}
};

struct __declspec(align(16)) hkAllCdPointCollector : public hkCdPointCollector {
    hkRootCdPoint* m_data;
    int m_size;
    unsigned int m_capAndFlags;
    int pad1c;
    hkRootCdPoint m_local[8];

    hkAllCdPointCollector() : m_data(m_local), m_size(0), m_capAndFlags(0x80000008u) {}
    virtual ~hkAllCdPointCollector() {
        if ((int)m_capAndFlags >= 0) {
            hkTempMem* mem = (hkTempMem*)TlsGetValue(g_tlsIdx);
            mem->freeBlock(m_data, (m_capAndFlags & 0x3fffffffu) * 0x30, 0x15);
        }
    }
};

void hk_00b5d360(void* a, void* b) {
    hkAllCdPointCollector c1;
    hkAllCdPointCollector c2;
    hk_00b5a910(a, b, &c1, &c2);
}
