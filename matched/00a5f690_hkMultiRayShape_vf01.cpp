// STATUS: 48.8% missing and eax, 0x3fffffff before shl
// FLAGS: /O2 /Gy

struct hkCollector {
    virtual void vf00();
    virtual void beginObj(const char* name, int type, const void* obj);
    virtual void addChunk(const char* name, int type, const void* data, int size, int cap);
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void endObj();
};

struct hkMultiRayShape {
    char m_pad00[0x10];
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    void calcStats(hkCollector* c);
};

// FUNCTION: 00a5f690
void hkMultiRayShape::calcStats(hkCollector* c) {
    c->beginObj("MultiRay", 1, this);
    int cap = m_capacityAndFlags;
    if ((cap & 0x80000000) == 0) {
        cap &= 0x3fffffff;
        c->addChunk("Rays", 1, m_data, m_size << 5, cap << 5);
    }
    c->endObj();
}
