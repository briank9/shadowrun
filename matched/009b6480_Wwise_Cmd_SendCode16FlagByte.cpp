// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the setting with the number 22 (0x16) in the positioning of a sound object and tells the playing sounds; returns 2 when it has no positioning.
// NAME: Wwise::Node_SetPositioningParam22
struct Inner {
    int SetByte(unsigned char val);
};

struct WwiseObj {
    char pad_0[0x7c];
    Inner* m_pInner;
    void SendParam(int code, float val, int a, int b);
    int Cmd_SendCode16FlagByte(unsigned char val);
};

// FUNCTION: 009b6480
int WwiseObj::Cmd_SendCode16FlagByte(unsigned char val) {
    if (m_pInner) {
        int res = m_pInner->SetByte(val);
        SendParam(0x16, (float)val, 0, 0);
        return res;
    }
    return 2;
}
