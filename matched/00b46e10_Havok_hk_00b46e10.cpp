// STATUS: MATCH (48B struct loop copying m_28 to m_2c/m_24)
// DOES: [Files] Fills two places in the section heads of an older Havok file from a third one.
// NAME: hkPackfile_UpgradeSectionHeaders_00b46e10
// FUNCTION: 00b46e10
struct S_00b46e10 {
    int pad[9];
    int m_24;
    int m_28;
    int m_2c;
};
void hk_00b46e10(S_00b46e10* p, int count) {
    for (int i = 0; i < count; ++i) {
        int v = p[i].m_28;
        p[i].m_2c = v;
        p[i].m_24 = v;
    }
}
