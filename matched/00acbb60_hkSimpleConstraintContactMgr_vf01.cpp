// FUNCTION: 0x00acbb60
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Reports the contact points of the manager and their numbers to the memory statistics.
// NAME: hkSimpleConstraintContactMgr_calcStatistics
typedef unsigned short WORD;

struct hkStatisticsCollector {
    virtual void v0();
    virtual void beginObject(const char* name, int type, const void* obj);
    virtual void addChunk(const char* name, int type, const void* chunk, int size, int cap);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void endObject();
};

struct ContactAtom {
    short m_pad0;
    WORD m_size;
};

struct hkSimpleConstraintContactMgr {
    char m_pad0[0x20];
    void* m_idsData;
    int m_idsSize;
    unsigned int m_idsCap;
    char m_pad2c[0x10];
    ContactAtom* m_atom;

    void vf01(hkStatisticsCollector& c) const;
};

void hkSimpleConstraintContactMgr::vf01(hkStatisticsCollector& c) const {
    c.beginObject(0, 8, this);
    c.addChunk("ContactAtom", 8, m_atom, m_atom->m_size, 0);
    if ((m_idsCap & 0x80000000) == 0) {
        c.addChunk("ContactIds", 8, m_idsData, m_idsSize, m_idsCap & 0x3fffffff);
    }
    c.endObject();
}
