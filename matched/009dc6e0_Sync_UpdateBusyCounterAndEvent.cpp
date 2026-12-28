// STATUS: MATCH
// FUNCTION: 009dc6e0
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out whether a stream still needs data (not at the end, buffers not full enough) and counts it at the device as waiting or not; wakes the thread or puts it to sleep.
// NAME: Wwise::AutoStream_UpdateSchedulingStatus
// COMPILER: 1310

typedef void* HANDLE;
typedef int BOOL;

struct CRITICAL_SECTION {
    unsigned char data[24];
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) BOOL __stdcall SetEvent(HANDLE hEvent);
__declspec(dllimport) BOOL __stdcall ResetEvent(HANDLE hEvent);
}

struct SubIface {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual float GetLevel();
    virtual bool IsActive();
};

struct SyncOwner {
    unsigned char pad0[0xc];
    HANDLE m_hEvent;
    unsigned char pad10[4];
    long m_nCount;
    unsigned char m_bFlag18;
    unsigned char pad19[0xf];
    CRITICAL_SECTION m_cs;
    unsigned char pad40[0x28];
    float m_fThreshold;
};

struct SyncObj {
    unsigned char pad0[8];
    SubIface m_sub;
    unsigned char padc[4];
    __int64 m_llBase;
    unsigned long m_uMult;
    unsigned char pad1c[0x1c];
    long m_nPos;
    unsigned char pad3c[0x34];
    SyncOwner* m_pOwner;
    unsigned char pad74[8];
    unsigned long m_u7c;
    unsigned char pad80[0x10];
    unsigned long m_uFlags90;
    unsigned char pad94[0x1c];
    unsigned long m_ub0;
    unsigned char padb4[0x18];
    unsigned short m_scc;
    unsigned char padce[2];
    unsigned long m_uFlagsD0;

    void Sync_UpdateBusyCounterAndEvent(char bActive);
};

void SyncObj::Sync_UpdateBusyCounterAndEvent(char bActive) {
    if (!(m_uFlags90 & 8) && (!m_ub0 || m_scc != 0xffff) &&
        (__int64)m_nPos >= m_llBase + (__int64)(m_u7c * m_uMult)) {
        m_uFlags90 |= 0x10;
    } else {
        m_uFlags90 &= ~0x10;
    }

    if (!bActive) {
        if (m_sub.IsActive()) {
            float fThresh = m_pOwner->m_fThreshold;
            if (m_sub.GetLevel() <= fThresh) {
                goto turn_on;
            }
        }
        if (m_uFlagsD0 & 4) {
            SyncOwner* p = m_pOwner;
            EnterCriticalSection(&p->m_cs);
            --p->m_nCount;
            if (p->m_nCount == 0) {
                ResetEvent(p->m_hEvent);
            }
            LeaveCriticalSection(&p->m_cs);
            m_uFlagsD0 &= ~4;
        }
        return;
    }

turn_on:
    if (!(m_uFlagsD0 & 4)) {
        SyncOwner* p = m_pOwner;
        EnterCriticalSection(&p->m_cs);
        ++p->m_nCount;
        if (p->m_nCount == 1 && !p->m_bFlag18) {
            SetEvent(p->m_hEvent);
        }
        LeaveCriticalSection(&p->m_cs);
        m_uFlagsD0 |= 4;
    }
}
