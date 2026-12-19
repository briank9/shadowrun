// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkDefaultError {
    unsigned char pad[0x18];
    int m_section;

    void vf07();
};

// FUNCTION: 00a4c110
void hkDefaultError::vf07() {
    m_section--;
}
