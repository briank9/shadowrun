// STATUS: 24.4% m_pBeg CSE + LeaveCriticalSection tail-merge diff (185B vs 221B)
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct CRITICAL_SECTION { char pad[24]; };
extern "C" void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
extern "C" void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);

struct Entry {
    unsigned int a;
    unsigned int b;
};

struct Queue {
    char pad0[0x44];
    CRITICAL_SECTION m_cs;       // +0x44 (size 0x18 -> ends 0x5c)
    char pad5c[0x90 - 0x5c];
    unsigned int m_flags90;      // +0x90
    char pad94[0xb0 - 0x94];
    unsigned int m_b0;           // +0xb0
    char padb4[0xc4 - 0xb4];
    Entry* m_pBeg;               // +0xc4
    Entry* m_pEnd;               // +0xc8
    unsigned short m_wCC;        // +0xcc
    unsigned char m_idxCE;       // +0xce
    char padcf[0x1];
    unsigned int m_flagsD0;      // +0xd0

    void TrimTail();             // 0x9dc8f0
    void UpdateBusy(int flag);   // 0x9dc6e0
    unsigned int PopLocked(unsigned int* outB);
};

// FUNCTION: 009dd270
unsigned int Queue::PopLocked(unsigned int* outB) {
    EnterCriticalSection(&m_cs);
    unsigned char idx = m_idxCE;
    if ((unsigned int)idx >= (unsigned int)(m_pEnd - m_pBeg)) {
        *outB = 0;
        LeaveCriticalSection(&m_cs);
        return 0;
    }
    if (m_wCC == (unsigned short)idx) {
        m_wCC = 0xffff;
        TrimTail();
        m_flags90 |= 8;
        m_flagsD0 |= 8;
        m_b0 = 0;
        *outB = 0;
        LeaveCriticalSection(&m_cs);
        return 0;
    }
    Entry* e = &m_pBeg[idx];
    m_idxCE = idx + 1;
    UpdateBusy(0);
    *outB = e->b;
    unsigned int res = e->a;
    LeaveCriticalSection(&m_cs);
    return res;
}
