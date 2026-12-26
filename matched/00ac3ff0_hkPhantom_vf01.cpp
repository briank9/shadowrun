// FUNCTION: 0x00ac3ff0
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Reports the common part and the listeners of a phantom to the memory statistics.
// NAME: hkPhantom_calcStatistics
struct hkStatisticsCollector {
    virtual void v0();
    virtual void beginObject(const char* name, int type, const void* obj);
    virtual void addChunk(const char* name, int type, const void* chunk, int size, int cap);
};

struct hkWorldObject {
    void vf01(hkStatisticsCollector& c) const;
    char m_pad[0x58];
};

struct hkPhantom : public hkWorldObject {
    void** m_overlapData;
    int m_overlapSize;
    unsigned int m_overlapCap;
    void** m_phantomData;
    int m_phantomSize;
    unsigned int m_phantomCap;

    void vf01(hkStatisticsCollector& c) const;
};

void hkPhantom::vf01(hkStatisticsCollector& c) const {
    hkWorldObject::vf01(c);
    if ((m_overlapCap & 0x80000000) == 0) {
        c.addChunk("OvrlapLisPtr", 4, m_overlapData, m_overlapSize * 4, (m_overlapCap & 0x3fffffff) * 4);
    }
    if ((m_phantomCap & 0x80000000) == 0) {
        c.addChunk("PhantmLisPtr", 4, m_phantomData, m_phantomSize * 4, (m_phantomCap & 0x3fffffff) * 4);
    }
}
