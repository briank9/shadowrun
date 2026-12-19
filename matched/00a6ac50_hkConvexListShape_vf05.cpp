// STATUS: MATCH (2-arg virtual getter returning m_arr[i])
// FUNCTION: 00a6ac50
struct hkConvexListShape {
    virtual void* vf05(int i, void* unused) const;
    unsigned char m_pad[0x2c];
    void** m_arr;
};
void* hkConvexListShape::vf05(int i, void* unused) const {
    return m_arr[i];
}
