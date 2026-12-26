// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d2750
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives the output buffer of the pitch step back and clears its description.
// NAME: Wwise::PitchNode_ReleaseBuffer

extern void __cdecl FreeSlot(unsigned short idx, void* pBuf);

struct Stream {
    char pad[0x48];
    void* m_pBuf;
    unsigned short m_u16;
    unsigned short m_w1;
    unsigned short m_w2;
    unsigned short m_w3;
    int m_n;
    int m_id1;
    float m_f;
    int m_id2;
    int m_b;

    int Reset(int);
};

int Stream::Reset(int) {
    if (m_pBuf != 0) {
        FreeSlot(m_u16, m_pBuf);
        m_id1 = -1;
        m_id2 = -1;
        m_pBuf = 0;
        m_w1 = 0;
        m_w2 = 0;
        m_w3 = 0;
        m_n = 0;
        m_f = 1.0f;
        m_b = 1;
    }
    return 1;
}
