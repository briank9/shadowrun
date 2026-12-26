// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] If the byte at +0x84 of the object is not zero, calls 00a94e00 with the argument; virtual function 0B of hkConvexListAgent and 2 more classes.
struct hkPredGskfAgent {
    void vf0B(void* a);
};
struct hkConvexListAgent : hkPredGskfAgent {
    unsigned char m_pad[0x84];
    unsigned char m_flag;
    void vf0B(void* a);
};
// FUNCTION: 00a852b0
void hkConvexListAgent::vf0B(void* a) {
    if (m_flag != 0) {
        hkPredGskfAgent::vf0B(a);
    }
}
