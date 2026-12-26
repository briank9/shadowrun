// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Returns a constraint of a body by its number: first those it leads, then the others.
// NAME: hkEntity_getConstraint
struct Elem {
    void* m_ptr;
    unsigned char m_pad[0x2c];
};
struct hk_00ac2510 {
    unsigned char m_pad[0x6c];
    Elem* m_inline;
    unsigned short m_numInline;
    unsigned short m_pad2;
    void** m_overflow;
    void* get(int idx);
};
// FUNCTION: 00ac2510
void* hk_00ac2510::get(int idx) {
    if (idx < (int)m_numInline) {
        return m_inline[idx].m_ptr;
    }
    return m_overflow[idx - m_numInline];
}
