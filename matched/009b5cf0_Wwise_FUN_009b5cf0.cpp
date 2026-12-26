// STATUS: 100.0% MATCH (189/189B)
// FUNCTION: 0x009b5cf0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one more playing sound on a bus and the ones above; when the limit is passed, the least important sound is stopped. The first sound starts the lowering of other buses. Returns whether the sound may play.
// NAME: Wwise::Bus_IncrementPlayCount_009b5cf0

extern unsigned char __cdecl KillOldestFn(void* p0, int a1, unsigned int a2);

struct ParentNode {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0C();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual void Vf1C();
    virtual void Vf20();
    virtual void Vf24();
    virtual void Vf28();
    virtual void Vf2C();
    virtual void Vf30();
    virtual void Vf34();
    virtual void Vf38();
    virtual void Vf3C();
    virtual void Vf40();
    virtual void Vf44();
    virtual void Vf48();
    virtual void Vf4C();
    virtual void Vf50();
    virtual void Vf54();
    virtual void Vf58();
    virtual void Vf5C();
    virtual void Vf60();
    virtual bool Vf64(void* p0, unsigned int a1, bool b2, unsigned short u3, bool b4);
};

struct PlayCountNode {
    unsigned char pad00[0x0C];
    unsigned int m_u0C;
    unsigned int m_u10;
    ParentNode* m_p14;
    unsigned short m_w18;
    unsigned char pad1A[0x3E];
    unsigned short m_w58;
    unsigned char pad5A[0x02];
    unsigned char m_b5c;
    unsigned char pad5D[0x17];
    unsigned int m_u74;
    unsigned char pad78[0x40];
    unsigned short m_wB8;

    void NotifyFn();
    bool Wwise_FUN_009b5cf0(void* p0, unsigned int a1, bool b2, unsigned short u3, bool b4);
};

bool PlayCountNode::Wwise_FUN_009b5cf0(void* p0, unsigned int a1, bool b2, unsigned short u3, bool b4) {
    ++m_w18;
    bool bRet = true;
    if (!b4 && ((m_b5c & 2) || m_p14 == 0)) {
        ++m_wB8;
        b4 = true;
        if (m_w58 && (m_wB8 - u3 > m_w58)) {
            unsigned int id = m_u0C; bRet = (KillOldestFn(p0, 0, id) != 0);
            ++u3;
        }
    }
    if (b2 && m_p14 != 0) {
        bRet = m_p14->Vf64(p0, a1, true, u3, b4) && bRet;
    }
    if (m_w18 == 1) {
        m_u74 = 1;
        NotifyFn();
    }
    return bRet;
}
