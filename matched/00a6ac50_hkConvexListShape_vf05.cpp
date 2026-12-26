// STATUS: MATCH (2-arg virtual getter returning m_arr[i])
// DOES: [Containers] Returns the value in the list entry chosen by the first argument (4 bytes each, list at +0x30 of the object); virtual function 05 of hkConvexListShape.
// NAME: hkConvexListShape_List_GetEntryField
// FUNCTION: 00a6ac50
struct hkConvexListShape {
    virtual void* vf05(int i, void* unused) const;
    unsigned char m_pad[0x2c];
    void** m_arr;
};
void* hkConvexListShape::vf05(int i, void* unused) const {
    return m_arr[i];
}
