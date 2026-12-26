// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells the solver how much data a freely built constraint needs, from its stored sizes.
// NAME: hkGenericConstraintData_getConstraintInfo

struct OutInfo {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    void* m_10;
    int m_14;
};

struct hkGenericConstraintData {
    char m_pad00[0x0c];
    char m_0c[0x0c];
    unsigned int m_18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;

    void vf0A(OutInfo* out);
};

// FUNCTION: 00abbef0
void hkGenericConstraintData::vf0A(OutInfo* out) {
    out->m_10 = &m_0c;
    out->m_00 = 0;
    out->m_04 = 0;
    out->m_08 = 0;
    out->m_0c = 0;
    out->m_14 = 0xc;
    out->m_00 = m_18;
    out->m_04 = m_1c;
    out->m_08 = m_20;
    out->m_0c = m_24;
}
