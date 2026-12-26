// STATUS: MATCH
// FUNCTION: 0x009dd070
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves a self-filling stream to a new place in the file; buffers that no longer fit are freed.
// NAME: Wwise::AutoStream_ForcePosition
// Wwise CAkAutoStmBase::ForcePosition-style: releases buffers granted after the client's position

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
}

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);   // 0x9d9150
}
}

struct CAkLock {
    unsigned char cs[0x18];
    __forceinline void Lock() { EnterCriticalSection(cs); }
    __forceinline void Unlock() { LeaveCriticalSection(cs); }
};

struct AkAutoLock {
    CAkLock& m_lock;
    __forceinline AkAutoLock(CAkLock& l) : m_lock(l) { m_lock.Lock(); }
    __forceinline ~AkAutoLock() { m_lock.Unlock(); }
};

struct BufItem {
    void* pData;
    unsigned int uSize;
};

struct DevObj {
    unsigned char pad00[0x0c];
    void* m_hEvent0c;
    unsigned char pad10[0x04];
    int m_n14;
    unsigned char m_b18;
    unsigned char pad19[0x0f];
    CAkLock m_cs28;
    unsigned char pad40[0x34];
    long m_poolId74;

    void SignalIfWaiting() {
        if (m_b18) {
            m_b18 = 0;
            if (m_n14 > 0) {
                SetEvent(m_hEvent0c);
            }
        }
    }
};

struct StreamPool {
    unsigned char pad00[0x44];
    CAkLock m_cs44;
    unsigned char pad5c[0x04];
    __int64 m_curPos60;
    unsigned char pad68[0x08];
    DevObj* m_pDev70;
    unsigned char pad74[0x08];
    unsigned int m_uBlock7c;
    unsigned char pad80[0x10];
    unsigned int m_flags90;
    unsigned char pad94[0x0c];
    __int64 m_reqPosA0;
    unsigned char padA8[0x04];
    unsigned int m_filePosAC;
    unsigned char padB0[0x08];
    unsigned int m_uB8;
    unsigned char padBC[0x08];
    BufItem* m_pBegC4;
    BufItem* m_pEndC8;
    unsigned short m_markCC;
    unsigned char m_bCE;
    unsigned char m_bCF;
    unsigned int m_flagsD0;

    void Pool_TrimTailLocked();              // 0x9dc8f0
    void UpdateBusyCounterAndEvent(int);     // 0x9dc6e0
    void ReleaseSlotBlocks(const __int64& newPos);
};

void StreamPool::ReleaseSlotBlocks(const __int64& newPos) {
    AkAutoLock lock(m_cs44);
    m_reqPosA0 = newPos;
    if (m_bCE > 0) {
        m_bCF = m_bCE;
    } else {
        m_curPos60 = newPos;
    }
    if (m_markCC != 0xffff && m_reqPosA0 == m_filePosAC - m_filePosAC % m_uBlock7c) {
        int i = m_markCC - 1;
        EnterCriticalSection(&m_pDev70->m_cs28);
        for (; i >= (int)m_bCE; --i) {
            m_uB8 -= m_pBegC4[i].uSize;
            AK::MemoryMgr::Free(m_pDev70->m_poolId74, m_pBegC4[i].pData);
            BufItem* pLast = m_pEndC8 - 1;
            BufItem* pCur = m_pBegC4 + i;
            while (pCur < pLast) {
                *pCur = *(pCur + 1);
                ++pCur;
            }
            --m_pEndC8;
        }
        m_pDev70->SignalIfWaiting();
        LeaveCriticalSection(&m_pDev70->m_cs28);
    } else {
        m_flags90 |= 8;
        Pool_TrimTailLocked();
    }
    m_markCC = 0xffff;
    m_flagsD0 |= 8;
    UpdateBusyCounterAndEvent(0);
}
