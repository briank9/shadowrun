// STATUS: 9.4%
// FUNCTION: 0x009dc8f0
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
}

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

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
    unsigned char m_cs28[0x18];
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
    unsigned char pad00[0x70];
    DevObj* m_pDev70;
    unsigned char pad74[0x44];
    unsigned int m_uB8;
    unsigned char padBC[0x08];
    BufItem* m_pBegC4;
    BufItem* m_pEndC8;
    unsigned char padCC[0x02];
    unsigned char m_bCE;

    unsigned int Length() const {
        return (unsigned int)(m_pEndC8 - m_pBegC4);
    }

    void Pool_TrimTailLocked();
};

void StreamPool::Pool_TrimTailLocked() {
    if (Length() > m_bCE) {
        int i = (int)Length() - 1;
        EnterCriticalSection(m_pDev70->m_cs28);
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
        LeaveCriticalSection(m_pDev70->m_cs28);
    }
}
