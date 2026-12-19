// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkFlagCdBodyPairCollector {
    unsigned char pad[0x4];
    bool m_earlyOut;

    void vf01(int a, int b);
};

// FUNCTION: 00a964d0
void hkFlagCdBodyPairCollector::vf01(int a, int b) {
    m_earlyOut = true;
}
