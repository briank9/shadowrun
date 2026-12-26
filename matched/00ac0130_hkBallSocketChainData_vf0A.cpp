// STATUS: MATCH
// DOES: [Physics] Tells the solver how much data a chain of ball joints needs: 0x134 bytes and 3 results for each part.
// NAME: hkBallSocketChainData_getConstraintInfo
struct Out { int m0, m4, m8, mc, m10, m14; };
struct hkBallSocketChainData {
    char pad[0xc]; char m_c[0x10]; int m_count;
    void getConstraintInfo(Out* out);
};
// FUNCTION: 00ac0130
void hkBallSocketChainData::getConstraintInfo(Out* out) {
    out->m10 = (int)m_c;
    out->m8 = 0;
    out->mc = 0;
    out->m0 = 0;
    out->m4 = 0x10;
    out->m14 = 0xc;
    int n = m_count;
    int k = n * 3;
    out->m4 = ((n * 0x134 + 0x33) & -0x10) + 0x10;
    out->m8 = k;
    out->mc = k;
}
