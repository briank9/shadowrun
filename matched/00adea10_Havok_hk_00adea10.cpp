// STATUS: MATCH
// DOES: [Physics] After a contact point was removed: lowers all numbers above it by one in the list of numbers.
// NAME: hkContactPointIds_ShiftDown
struct hk_00adea10_Obj {
    unsigned char* m_data;
    int m_size;
    void dec(int idx);
};
// FUNCTION: 00adea10
void hk_00adea10_Obj::dec(int idx) {
    for (int i = m_size - 1; i >= 0; --i) {
        unsigned char v = m_data[i];
        if (v != 0xff && (int)v > idx) {
            m_data[i]--;
        }
    }
}
