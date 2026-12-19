// STATUS: MATCH
// FLAGS: /O2 /Gy
struct ChildInfo {
    void* m_shape;
    int m_field_04;
    int m_pad[2];
};
struct hkListShape {
    void* vftable;
    int m_pad;
    ChildInfo* m_childInfo;
    void* vf05(int key, void* unused);
};
// FUNCTION: 00a62b70
void* hkListShape::vf05(int key, void* unused) {
    return m_childInfo[key].m_shape;
}
