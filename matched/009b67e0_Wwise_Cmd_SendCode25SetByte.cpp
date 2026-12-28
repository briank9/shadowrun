// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the setting with the number 37 (0x25) in the positioning of a sound object and tells the playing sounds; returns 2 when it has no positioning.
// NAME: Wwise::Node_SetPositioningParam37
struct Inner {
    int SetByte(unsigned char val);
};

struct WwiseObj {
    char pad_0[0x7c];
    Inner* m_pInner;
    void SendParam(int code, float val, int a, int b);
    int Cmd_SendCode25SetByte(unsigned char val);
};

// FUNCTION: 009b67e0
int WwiseObj::Cmd_SendCode25SetByte(unsigned char val) {
    if (m_pInner) {
        int res = m_pInner->SetByte(val);
        SendParam(0x25, (float)val, 0, 0);
        return res;
    }
    return 2;
}
