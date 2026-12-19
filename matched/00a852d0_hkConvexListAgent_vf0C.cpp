// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkPredGskfAgent {
    void vf0C(void* a);
};
struct hkConvexListAgent : hkPredGskfAgent {
    unsigned char m_pad[0x84];
    unsigned char m_flag;
    void vf0C(void* a);
};
// FUNCTION: 00a852d0
void hkConvexListAgent::vf0C(void* a) {
    if (m_flag != 0) {
        hkPredGskfAgent::vf0C(a);
    }
}
