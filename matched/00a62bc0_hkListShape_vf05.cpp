// STATUS: MATCH (call result stored through a CSE temp: Entry& e1 = m_data[i]; Entry& e2 = m_data[i]; e1.m_res = e2.m_shape->vf5(0x100) -> lea ebx,[eax+edi] kept across the call)
// DOES: [Physics] Probably: works out how much memory the list shape needs on another processor; -1 if it has too many children or a child does not fit.
// NAME: hkListShape_calcSizeForPs3Cell
// FUNCTION: 0x00a62bc0
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual int vf5(int a);
};
struct Entry {
    Child* m_shape;
    int pad4;
    int m_res;
    int m_count;
};
struct hkListShape {
    char pad[0x18];
    Entry* m_data;
    int m_size;
    int vf05(int unused);
};

int hkListShape::vf05(int) {
    if (m_size >= 0x1ff) {
        return -1;
    }
    for (int i = 0; i < m_size; ++i) {
        Entry& e1 = m_data[i]; Entry& e2 = m_data[i]; e1.m_res = e2.m_shape->vf5(0x100);
        m_data[i].m_count = m_size;
        if (m_data[i].m_res == -1) {
            return -1;
        }
    }
    return 0x50;
}
