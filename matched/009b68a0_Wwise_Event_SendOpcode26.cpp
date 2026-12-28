// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the setting with the number 38 (0x26) in the positioning of a sound object and tells the playing sounds; returns 2 when it has no positioning.
// NAME: Wwise::Node_SetPositioningParam38
struct Inner {
    int SetByte(unsigned char val);
};

struct WwiseObj {
    char pad_0[0x7c];
    Inner* m_pInner;
    void SendParam(int code, float val, int a, int b);
    int Event_SendOpcode26(unsigned char val);
};

// FUNCTION: 009b68a0
int WwiseObj::Event_SendOpcode26(unsigned char val) {
    if (m_pInner) {
        int res = m_pInner->SetByte(val);
        SendParam(0x26, (float)val, 0, 0);
        return res;
    }
    return 2;
}
