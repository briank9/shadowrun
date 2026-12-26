// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Marks a solver row as kind 5 (one direction between two points).
// NAME: hkSolverSchema_SetType5
// Havok x87 member: float at +0 gets a double epsilon added, then the byte at +0 is set to a tag (ret 4 = 1 stack arg).
struct HkTagged {
    union {
        float m_f;
        unsigned char m_tag;
    };
    void Bump(int unused);
};

// FUNCTION: 00bdeb90
void HkTagged::Bump(int unused) {
    m_f = (float)(m_f + 1.1920928955078125e-07);
    m_tag = 5;
}
