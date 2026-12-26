// STATUS: MATCH (224/224 bytes)
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports the contact points and lists of a character to the memory statistics.
// NAME: hkCharacterProxy_calcStatistics
struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capAndFlags;
};
struct hkCalcStats {
    virtual void d0();
    virtual void d1();
    virtual void Calc(const char* name, int align, void* ptr, int used, int cap);
};
struct hkCharacterProxy {
    char pad0[0x74];
    hkArrayBase m_manifold;     // +0x74
    hkArrayBase m_listeners;    // +0x80
    hkArrayBase m_overlaps;     // +0x8c
    hkArrayBase m_manifold2;    // +0x98
    void vf01(hkCalcStats* stats);
};
// FUNCTION: 00b5a620
void hkCharacterProxy::vf01(hkCalcStats* stats) {
    if ((m_manifold.m_capAndFlags & 0x80000000) == 0) {
        stats->Calc("Manifold", 8, m_manifold.m_data, m_manifold.m_size * 0x30, (m_manifold.m_capAndFlags & 0x3fffffff) * 0x30);
    }
    if ((m_overlaps.m_capAndFlags & 0x80000000) == 0) {
        stats->Calc("OverlapsPntr", 8, m_overlaps.m_data, m_overlaps.m_size * 4, (m_overlaps.m_capAndFlags & 0x3fffffff) * 4);
    }
    if ((m_manifold2.m_capAndFlags & 0x80000000) == 0) {
        stats->Calc("Manifold", 8, m_manifold2.m_data, m_manifold2.m_size * 4, (m_manifold2.m_capAndFlags & 0x3fffffff) * 4);
    }
    if ((m_listeners.m_capAndFlags & 0x80000000) == 0) {
        stats->Calc("ListnrPntr", 8, m_listeners.m_data, m_listeners.m_size * 4, (m_listeners.m_capAndFlags & 0x3fffffff) * 4);
    }
}
