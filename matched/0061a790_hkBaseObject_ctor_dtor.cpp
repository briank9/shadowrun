// STATUS: 65.5% (from twin 0060d900)
// FLAGS: /O2 /Gy /EHsc
extern "C" unsigned long g_tlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkMem {
    void deallocateChunk(void* p, int nbytes, int tag);
};

struct Hit {
    char data[0x60];
};

struct hkArrayHit {
    char npad1[4]; Hit* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArrayHit() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMem* mem = (hkMem*)TlsGetValue(g_tlsIndex);
            mem->deallocateChunk(m_data, cap * (int)sizeof(Hit), 0x15);
        }
    }
};

struct hkRayHitCollector {
    virtual ~hkRayHitCollector() {}
    int pad04[3];
};

struct hkAllRayHitCollector : hkRayHitCollector {
    hkArrayHit m_hits;
    virtual ~hkAllRayHitCollector();
};

// FUNCTION: 0061a790
hkAllRayHitCollector::~hkAllRayHitCollector() {
}
