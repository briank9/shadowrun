// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets +0x04 of the object to 1; virtual function 01 of hkFlagCdBodyPairCollector.
// NAME: hkFlagCdBodyPairCollector_Obj_SetValues

struct hkFlagCdBodyPairCollector {
    unsigned char pad[0x4];
    bool m_earlyOut;

    void vf01(int a, int b);
};

// FUNCTION: 00a964d0
void hkFlagCdBodyPairCollector::vf01(int a, int b) {
    m_earlyOut = true;
}
