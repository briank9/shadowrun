// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Returns the value at +0x04 of the list entry chosen by the argument (16 bytes each, list at +0x08 of the object); virtual function 04 of hkListShape.
// NAME: hkListShape_List_GetEntryField_00a62b80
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
