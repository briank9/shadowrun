// STATUS: MATCH (cache int n = m_size before out[1]/out[0])
// FUNCTION: 00abbd70
struct hkGenericConstraintData {
    virtual void vf04(void* a, int* out) const;
    unsigned char m_pad[0x1c];
    int m_size;
};
void hkGenericConstraintData::vf04(void* a, int* out) const {
    int n = m_size;
    out[1] = n;
    out[0] = n * 8;
}
