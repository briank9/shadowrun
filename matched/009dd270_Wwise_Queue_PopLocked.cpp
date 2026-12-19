// STATUS: 22.6%
// FUNCTION: 0x009dd270
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct CRITICAL_SECTION {
    unsigned char pad[0x18];
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

struct BufItem {
    void* pData;
    unsigned int uSize;
};

struct StreamQueue {
    unsigned char pad00[0x44];
    CRITICAL_SECTION m_cs44;
    unsigned char pad5C[0x34];
    unsigned int m_u90;
    unsigned char pad94[0x1C];
    unsigned int m_uB0;
    unsigned char padB4[0x10];
    BufItem* m_pBegC4;
    BufItem* m_pEndC8;
    unsigned short m_wCC;
    unsigned char m_bCE;
    unsigned char m_padCF;
    unsigned int m_uD0;

    void OnEOF();
    void UpdateStatus(int in_iFlag);
    void* Queue_PopLocked(unsigned int& out_ruSize);
};

void* StreamQueue::Queue_PopLocked(unsigned int& out_ruSize) {
    EnterCriticalSection(&m_cs44);
    if (m_bCE < (unsigned int)(m_pEndC8 - m_pBegC4)) {
        if (m_wCC == m_bCE) {
            m_wCC = 0xffff;
            OnEOF();
            m_u90 |= 8;
            m_uD0 |= 8;
            m_uB0 = 0;
            out_ruSize = 0;
            LeaveCriticalSection(&m_cs44);
            return 0;
        } else {
            BufItem* pItem = m_pBegC4 + m_bCE;
            ++m_bCE;
            UpdateStatus(0);
            out_ruSize = pItem->uSize;
            void* pRet = pItem->pData;
            LeaveCriticalSection(&m_cs44);
            return pRet;
        }
    } else {
        out_ruSize = 0;
        LeaveCriticalSection(&m_cs44);
        return 0;
    }
}
