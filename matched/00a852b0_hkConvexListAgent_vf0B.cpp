// STATUS: MATCH
// FLAGS: /O2 /Gy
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
