// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00506440 ??1hkAllCdBodyPairCollector@@UAE@XZ
extern "C" void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    static inline hkThreadMemory* getInstance() {
        return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    }
    void deallocateChunk(void* p, int size, int classId);
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray() {
        int cap = m_capacityAndFlags;
        if (cap >= 0) {
            hkThreadMemory::getInstance()->deallocateChunk(m_data, (cap & 0x3fffffff) * 16, 0x15);
        }
    }
};

struct hkCdBodyPairCollector {
    virtual ~hkCdBodyPairCollector() {}
};

struct hkAllCdBodyPairCollector : hkCdBodyPairCollector {
    int pad04;
    hkArray m_hits;
    ~hkAllCdBodyPairCollector();
};

hkAllCdBodyPairCollector::~hkAllCdBodyPairCollector() {
}
