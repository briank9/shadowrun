// STATUS: MATCH
// FUNCTION: 00654370
// FLAGS: /O2 /Gy
// DOES: [Network] Starts a connection test with own messages: clears the measured values and marks it as running, under the network lock.
// NAME: Netlib::CMessageBasedQosProber::Start
extern void fn_00631560();
struct Sub {
    unsigned int m_70;
    unsigned int m_74;
    unsigned int m_78;
    unsigned int m_7c;
    unsigned char m_80;
    unsigned char m_81;
    void Reset() {
        m_81 = 0;
        m_80 = 0;
        m_70 = 0;
        m_7c = 0;
        m_78 = 0;
        m_74 = 0x80000000u;
    }
};
struct Prober {
    char pad0[0x50];
    bool m_50;
    char pad1[0x09];
    bool m_5a;
    char pad2[0x15];
    Sub sub;
    void fn_00631550();
    void vf03();
};
void Prober::vf03() {
    fn_00631550();
    sub.Reset();
    m_50 = true;
    m_5a = true;
    fn_00631560();
}
