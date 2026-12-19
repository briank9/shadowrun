// FUNCTION: 0x00a63040
struct Stream {
    virtual void v0();
    virtual void Begin(const char* name, int type, void* obj);
    virtual void WriteArray(const char* name, int type, void* data, int sizeBytes, int capBytes);
    virtual void WritePtr(const char* name, int type, void* ptr);
    virtual void v4(); virtual void v5();
    virtual void End();
};
struct Entry {
    void* m_child;
    int pad4;
    int pad8;
    int padc;
};
struct hkListShape {
    char pad[0x18];
    Entry* m_data;
    int m_size;
    int m_cap;

    void vf01(Stream* s);
};

void hkListShape::vf01(Stream* s) {
    s->Begin("ListShape", 1, this);
    if ((m_cap & 0x80000000) == 0) {
        s->WriteArray("ChildPtrs", 1, m_data, m_size << 4, (m_cap & 0x3fffffff) << 4);
    }
    for (int i = 0; i < m_size; ++i) {
        s->WritePtr("Child", 1, m_data[i].m_child);
    }
    s->End();
}
