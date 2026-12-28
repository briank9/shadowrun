// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Clears all fields of a group of 16 echo filters.
// NAME: Wwise::ReverbCombs16_ctor
// FUNCTION: 009e2d30

struct Obj {
    int pad00[2];
    int m_08;
    int pad0c;
    int m_10[16];
    int m_50[16];
    int m_90[16];
    int padd0[56];
    int m_1b0;
    int pad1b4;
    int m_1b8[8];
    int m_1d8[8];
    int m_1f8[8];

    Obj* Ctor_ZeroObjectFields();
};

Obj* Obj::Ctor_ZeroObjectFields() {
    m_08 = 0;
    m_1b0 = 0;
    for (int i = 0; i < 16; ++i) {
        m_10[i] = 0;
        m_50[i] = 0;
        m_90[i] = 0;
    }
    for (int i = 0; i < 8; ++i) {
        m_1b8[i] = 0;
        m_1d8[i] = 0;
        m_1f8[i] = 0;
    }
    return this;
}
