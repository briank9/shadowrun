// STATUS: MATCH
// DOES: [Physics] Copies atoms of a constraint block by block.
// NAME: hkConstraintAtoms_assign_00b65650
// FUNCTION: 0x00b65650
struct Sub_00b65650 {
    char data[0x40];
    Sub_00b65650& operator=(const Sub_00b65650& rhs);
};

struct Obj_00b65650 {
    short m_0;
    char pad[0xe];
    Sub_00b65650 m_10;
    Sub_00b65650 m_50;
    int m_90, m_94, m_98, m_9c;
    int m_a0, m_a4, m_a8, m_ac;
    int m_b0, m_b4, m_b8, m_bc;
    int m_c0;
    short m_c4;
    Obj_00b65650& operator=(const Obj_00b65650& rhs);
};

Obj_00b65650& Obj_00b65650::operator=(const Obj_00b65650& rhs) {
    m_0 = rhs.m_0;
    m_10 = rhs.m_10;
    m_50 = rhs.m_50;
    m_90 = rhs.m_90; m_94 = rhs.m_94; m_98 = rhs.m_98; m_9c = rhs.m_9c;
    m_a0 = rhs.m_a0; m_a4 = rhs.m_a4; m_a8 = rhs.m_a8; m_ac = rhs.m_ac;
    m_b0 = rhs.m_b0; m_b4 = rhs.m_b4; m_b8 = rhs.m_b8; m_bc = rhs.m_bc;
    m_c0 = rhs.m_c0;
    m_c4 = rhs.m_c4;
    return *this;
}
