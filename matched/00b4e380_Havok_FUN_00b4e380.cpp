// FUNCTION: 0x00b4e380
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// STATUS: MATCH
// DOES: [Containers] Copies a Havok array into another one (entries of 8 bytes); the target gets new memory first when it has too little room.
// NAME: HkArray_Assign8

struct Elem8 {
    int a, b;
};

struct HkMem {
    void* allocate(int numBytes, int classId);
    void deallocate(void* p, int numBytes, int classId);
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsHkMem;

struct hkArray8 {
    Elem8* m_data;
    int m_size;
    int m_capacityAndFlags;

    hkArray8& operator=(const hkArray8& other);
};

hkArray8& hkArray8::operator=(const hkArray8& other) {
    int cap = m_capacityAndFlags & 0x3fffffff;
    if (cap < other.m_size) {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            HkMem* mem = (HkMem*)TlsGetValue(g_tlsHkMem);
            mem->deallocate(m_data, cap * 8, 0x15);
        }
        HkMem* mem = (HkMem*)TlsGetValue(g_tlsHkMem);
        m_data = (Elem8*)mem->allocate(other.m_size * 8, 0x15);
        m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | other.m_size;
    }
    int n = other.m_size;
    m_size = n;
    Elem8* dst = m_data;
    const Elem8* src = other.m_data;
    for (int i = 0; i < n; ++i) {
        dst[i] = src[i];
    }
    return *this;
}
