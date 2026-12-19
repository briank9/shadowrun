// FUNCTION: 00b20590
// FLAGS: /O2 /Gy
// COMPILER: RTM

struct hkArrayBase_b20590 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};

void __cdecl hkArrayUtil__reserve(hkArrayBase_b20590* a, int numElem, int sizeElem);

struct SweepElem_b20590 {
    int pad[3];
    unsigned char m_flags;
    unsigned char pad2[3];
};

struct hk3AxisSweep {
    char pad00[0x70];
    SweepElem_b20590* m_data;
    int m_size;
    char pad78[0x28];
    int m_numFree;

    void getAabbImpl(const SweepElem_b20590* e, void* outAabb);
    void vf09(hkArrayBase_b20590& out);
};

void hk3AxisSweep::vf09(hkArrayBase_b20590& out) {
    int n = m_size - m_numFree;
    if ((out.m_capacityAndFlags & 0x3fffffff) < n) {
        hkArrayUtil__reserve(&out, n, 0x20);
    }
    out.m_size = m_size - m_numFree;
    int j = 0;
    for (int i = 0; i < m_size; ++i) {
        SweepElem_b20590* e = &m_data[i];
        if ((e->m_flags & 1) == 0) {
            getAabbImpl(e, (char*)out.m_data + j);
            j += 0x20;
        }
    }
}
