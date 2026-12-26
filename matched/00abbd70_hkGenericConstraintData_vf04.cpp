// STATUS: MATCH (cache int n = m_size before out[1]/out[0])
// DOES: [Physics] Tells how much working memory a freely built constraint needs: 8 bytes for each solver result.
// NAME: hkGenericConstraintData_getRuntimeInfo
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
