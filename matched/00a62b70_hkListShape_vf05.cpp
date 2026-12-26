// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Returns the value in the list entry chosen by the first argument (16 bytes each, list at +0x08 of the object); virtual function 05 of hkListShape.
// NAME: hkListShape_List_GetEntryField_00a62b70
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
