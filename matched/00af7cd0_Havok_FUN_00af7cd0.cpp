// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Looks up the number of the agent for two shape types, in one of two tables.
// NAME: hkCollisionDispatcher_getAgent3Type_00af7cd0
struct hk_00af7cd0 {
    unsigned char m_data[1];
    int get(int a, int b, unsigned char flag);
};
// FUNCTION: 00af7cd0
int hk_00af7cd0::get(int a, int b, unsigned char flag) {
    if (flag != 0) {
        return m_data[((a + 0x95) << 5) + b];
    }
    return m_data[((a + 0x75) << 5) + b];
}
