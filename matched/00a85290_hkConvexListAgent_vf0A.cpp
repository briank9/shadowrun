// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkPredGskfAgent {
    void vf0A(void* a);
};
struct hkConvexListAgent : hkPredGskfAgent {
    unsigned char m_pad[0x84];
    unsigned char m_flag;
    void vf0A(void* a);
};
// FUNCTION: 00a85290
void hkConvexListAgent::vf0A(void* a) {
    if (m_flag != 0) {
        hkPredGskfAgent::vf0A(a);
    }
}
