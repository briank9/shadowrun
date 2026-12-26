// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] If the byte at +0x84 of the object is not zero, calls hkPredGskfAgent_removePoint (00a94dc0) with the argument; virtual function 0A of hkConvexListAgent and 2 more classes.
// NAME: CallIf_hkPredGskfAgent_removePoint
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
