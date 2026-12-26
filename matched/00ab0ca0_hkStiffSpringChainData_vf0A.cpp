// STATUS: pending
// DOES: [Physics] Tells the solver how much data a chain of stiff springs needs: 0x50 bytes for each part and a head.
// NAME: hkStiffSpringChainData_getConstraintInfo
// FUNCTION: 00ab0ca0
struct Out {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int* m_10;
    int m_14;
};
struct hkStiffSpringChainData {
    char pad00[0x0c];
    int m_0c;
    char pad10[0x0c];
    int m_1c;
    void vf0A(Out* out);
};
void hkStiffSpringChainData::vf0A(Out* out) {
    out->m_10 = &m_0c;
    out->m_08 = 0;
    out->m_0c = 0;
    out->m_00 = 0;
    out->m_04 = 0x10;
    out->m_14 = 0x0c;
    int n = m_1c;
    out->m_04 = (((n * 0x50) + 0x33) & -0x10) + 0x10;
    out->m_08 = n;
    out->m_0c = n;
}
