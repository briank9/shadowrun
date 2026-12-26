// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports the memory used by a list shape and its children to a statistics collector.
// NAME: hkListShape_calcContentStatistics
struct Stream {
    virtual void v0();
    virtual void Begin(const char* name, int type, const void* obj);
    virtual void WriteArray(const char* name, int type, const void* data, int sizeBytes, int capBytes);
    virtual void WritePtr(const char* name, int type, const void* ptr);
    virtual void v4(); virtual void v5();
    virtual void End();
};
struct Entry { void* m_child; int pad4; int pad8; int padc; };
struct Arr { Entry* m_data; int m_size; int m_cap; __forceinline int getCapacity() const { return m_cap & 0x3fffffff; } };
struct hkListShape {
    char pad[0x18];
    Arr m_arr;
    void vf01(Stream* s);
};
// FUNCTION: 00a63040
void hkListShape::vf01(Stream* s) {
    s->Begin("ListShape", 1, this);
    if ((m_arr.m_cap & 0x80000000) == 0) {
        s->WriteArray("ChildPtrs", 1, m_arr.m_data, m_arr.m_size * sizeof(Entry), m_arr.getCapacity() * sizeof(Entry));
    }
    for (int i = 0; i < m_arr.m_size; ++i) {
        s->WritePtr("Child", 1, m_arr.m_data[i].m_child);
    }
    s->End();
}
