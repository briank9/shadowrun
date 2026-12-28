// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the low-pass filter of a sound object and its random range; when the value is in use, the change is passed on first.
// NAME: Wwise::Node_SetLowPassWithRange_009b8790
// FUNCTION: 009b8790

struct Obj80 {
    unsigned char pad0[0x1c];
    float m_1c;
    float m_20;
};

struct Node {
    unsigned char pad0[0x56];
    unsigned char m_56;
    unsigned char pad57[0x29];
    Obj80* m_80;

    bool CheckFlag(int flag);
    void Notify(float delta, int a, int b);
    bool EnsureObj80();

    void Wwise_FUN_009b8790(float p1, float p2, float p3);
};

void Node::Wwise_FUN_009b8790(float p1, float p2, float p3) {
    if (CheckFlag(0x2000)) {
        Notify(p1 - (float)m_56, 0, 0);
    }
    m_56 = (unsigned char)(int)p1;
    if (p2 != 0.0f || p3 != 0.0f || m_80 != 0) {
        if (EnsureObj80()) {
            m_80->m_1c = p2;
            m_80->m_20 = p3;
        }
    }
}
