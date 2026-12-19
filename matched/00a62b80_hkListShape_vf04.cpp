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
    int vf04(int key);
};
// FUNCTION: 00a62b80
int hkListShape::vf04(int key) {
    return m_childInfo[key].m_field_04;
}
