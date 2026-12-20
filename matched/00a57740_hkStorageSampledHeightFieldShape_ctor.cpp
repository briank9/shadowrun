// STATUS: 14.5% reconstructed Havok ctor from disasm; push ebx placement and unrolled fld loop differ
// FUNCTION: 00a57740 ??0hkStorageSampledHeightFieldShape@@QAE@PBXABUhkArrayFloat@@@Z
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndex;

struct hkMemMgr {
    void* Allocate(int nbytes, int type);
    void Deallocate(void* p, int nbytes, int type);
};

struct hkArrayFloat {
    float* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArrayFloat() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline void copyFrom(const hkArrayFloat& o) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < o.m_size) {
            if ((m_capacityAndFlags & 0x80000000) == 0) {
                hkMemMgr* m = (hkMemMgr*)TlsGetValue(g_tlsIndex);
                m->Deallocate(m_data, cap * 4, 0x15);
            }
            hkMemMgr* m = (hkMemMgr*)TlsGetValue(g_tlsIndex);
            m_data = (float*)m->Allocate(o.m_size * 4, 0x15);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | o.m_size;
        }
        m_size = o.m_size;
        for (int i = 0; i < o.m_size; ++i) m_data[i] = o.m_data[i];
    }
};

struct hkSampledHeightFieldShape {
    void* vptr;
    unsigned char pad[0x58];
    hkSampledHeightFieldShape(const void* ci);
    virtual ~hkSampledHeightFieldShape();
};

struct hkStorageSampledHeightFieldShape : hkSampledHeightFieldShape {
    hkArrayFloat m_storage; // +0x60
    bool m_collideCoarse;   // +0x6c
    hkStorageSampledHeightFieldShape(const void* ci, const hkArrayFloat& storage);
};

hkStorageSampledHeightFieldShape::hkStorageSampledHeightFieldShape(const void* ci, const hkArrayFloat& storage)
    : hkSampledHeightFieldShape(ci), m_storage(), m_collideCoarse(false) {
    m_storage.copyFrom(storage);
}
