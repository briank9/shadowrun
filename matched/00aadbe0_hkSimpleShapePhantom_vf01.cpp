// FUNCTION: 0x00aadbe0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Reports the phantom and its list of near bodies to the memory statistics.
// NAME: hkSimpleShapePhantom_calcStatistics
struct Stream {
    virtual void v0();
    virtual void Begin(const char* name, int type, void* obj);
    virtual void WriteArray(const char* name, int type, void* data, int sizeBytes, int capBytes);
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void End();
};
struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};
struct hkSimpleShapePhantom {
    char pad[0x130];
    hkArray m_overlaps;
    void BaseWrite(Stream* s);
    void vf01(Stream* s);
};

void hkSimpleShapePhantom::vf01(Stream* s) {
    s->Begin("SimplePhantm", 2, this);
    BaseWrite(s);
    if ((m_overlaps.m_capacityAndFlags & 0x80000000) == 0) {
        s->WriteArray(
            "OverlapPtr", 8,
            m_overlaps.m_data,
            m_overlaps.m_size * 4,
            (m_overlaps.m_capacityAndFlags & 0x3fffffff) * 4);
    }
    s->End();
}
