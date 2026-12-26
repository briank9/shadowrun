// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Counts down the value at +0x18 of the object; virtual function 07 of hkDefaultError.
// NAME: hkDefaultError_Value_Advance

struct hkDefaultError {
    unsigned char pad[0x18];
    int m_section;

    void vf07();
};

// FUNCTION: 00a4c110
void hkDefaultError::vf07() {
    m_section--;
}
