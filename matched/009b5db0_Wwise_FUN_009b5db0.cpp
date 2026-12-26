// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b5db0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one playing sound less for a mixer bus and those above it; after the last one the buses that it lowered get louder again, at once or after a waiting time.
// NAME: Wwise::Bus_DecrementActivity

struct ParentNode {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual void Vf1c();
    virtual void Vf20();
    virtual void Vf24();
    virtual void Vf28();
    virtual void Vf2c();
    virtual void Vf30();
    virtual void Vf34();
    virtual void Vf38();
    virtual void Vf3c();
    virtual void Vf40();
    virtual void Vf44();
    virtual void Vf48();
    virtual void Vf4c();
    virtual void Vf50();
    virtual void Vf54();
    virtual void Vf58();
    virtual void Vf5c();
    virtual void Vf60();
    virtual void Vf64();
    virtual void Vf68(int a0, bool a1, bool a2);
};

struct PlayNode {
    unsigned char pad00[0x10];
    ParentNode* m_p10;
    ParentNode* m_p14;
    unsigned short m_w18;
    unsigned char pad1a[0x42];
    unsigned char m_b5c;
    unsigned char pad5d[0x13];
    void* m_p70;
    unsigned int m_dw74;
    unsigned char pad78[0xc];
    void* m_p84;
    unsigned char pad88[0x30];
    unsigned short m_wB8;

    void Notify5bf0();
    int TryStart3040();
    void DecrementPlayCount(int a0, bool bParent, bool bFlag);
};

void PlayNode::DecrementPlayCount(int a0, bool bParent, bool bFlag) {
    --m_w18;
    if (!bFlag) {
        if ((m_b5c & 2) || !m_p14) {
            --m_wB8;
            bFlag = true;
        }
    }
    if (bParent && m_p14) {
        bParent = false;
        m_p14->Vf68(a0, true, bFlag);
    }
    if (m_p10) {
        m_p10->Vf68(a0, bParent, bFlag);
    }
    if (m_w18 == 0) {
        if (m_p70) {
            m_dw74 = 2;
            Notify5bf0();
            if (m_p84) {
                if (TryStart3040() != 1) {
                    m_dw74 = 0;
                    Notify5bf0();
                }
            }
        } else {
            m_dw74 = 0;
            Notify5bf0();
        }
    }
}
