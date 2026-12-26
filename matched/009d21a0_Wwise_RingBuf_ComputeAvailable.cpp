// STATUS: MATCH
// FUNCTION: 0x009d21a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out how much room there is in the ring buffer of DirectSound between the place of writing and the place of playing; notes when the output has run dry.
// NAME: Wwise::SinkDirectSound_GetFreeFrames

struct IDSoundBuf {
    virtual int __stdcall Vf00();
    virtual int __stdcall Vf04();
    virtual int __stdcall Vf08();
    virtual int __stdcall Vf0c();
    virtual int __stdcall GetCurrentPosition(unsigned int* pPlay, unsigned int* pWrite);
};

struct RingBuf {
    char pad00[0x20];
    IDSoundBuf* m_pBuf20;
    unsigned int m_uBufSize24;
    int pad28[2];
    unsigned int m_uCur30;
    unsigned int m_uRemain34;
    int pad38;
    unsigned int m_uPlay3c;
    unsigned int m_uWrite40;
    unsigned short m_uBlockAlign44;
    unsigned char m_bUnderrun46;

    int RingBuf_ComputeAvailable(unsigned int* out_puFrames);
};

int RingBuf::RingBuf_ComputeAvailable(unsigned int* out_puFrames) {
    if (m_pBuf20->GetCurrentPosition(&m_uPlay3c, &m_uWrite40) != 0) {
        return 2;
    }
    if (m_uWrite40 + m_uPlay3c == 0) {
        *out_puFrames = m_uBufSize24 / m_uBlockAlign44;
        return 1;
    }
    unsigned int uAvail = 0;
    m_uRemain34 = m_uBufSize24 - m_uCur30;
    if (m_uCur30 > m_uPlay3c && m_uCur30 >= m_uWrite40) {
        uAvail = (m_uBufSize24 - m_uCur30) + m_uPlay3c;
    } else if (m_uCur30 >= m_uWrite40 && m_uCur30 < m_uPlay3c) {
        uAvail = m_uPlay3c - m_uCur30;
    } else if (m_uCur30 <= m_uPlay3c && m_uCur30 < m_uWrite40) {
        uAvail = m_uPlay3c - m_uCur30;
    } else {
        m_bUnderrun46 = 1;
    }
    *out_puFrames = uAvail / m_uBlockAlign44;
    return 1;
}
