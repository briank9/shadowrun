// STATUS: 17.9%
// FUNCTION: 0x009dc810
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct CRITICAL_SECTION {
    unsigned char pad[0x18];
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) int __stdcall SetEvent(void* hEvent);
}

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

struct BufItem {
    void* pData;
    unsigned int uSize;
};

struct BufArray {
    BufItem* m_pItems;
    BufItem* m_pEnd;

    void Erase(unsigned int in_uIndex) {
        BufItem* pItem = m_pItems + in_uIndex;
        BufItem* pLast = m_pEnd - 1;
        while (pItem < pLast) {
            *pItem = *(pItem + 1);
            ++pItem;
        }
        --m_pEnd;
    }
};

struct DevObj {
    unsigned char pad00[0x0C];
    void* m_h0c;
    unsigned int m_u10;
    int m_i14;
    bool m_b18;
    unsigned char pad19[0x0F];
    CRITICAL_SECTION m_cs28;
    unsigned char pad40[0x34];
    long m_poolId74;

    void SignalIfWaiting() {
        if (m_b18) {
            m_b18 = false;
            if (m_i14 > 0) {
                SetEvent(m_h0c);
            }
        }
    }
};

struct StreamObj {
    unsigned char pad00[0x70];
    DevObj* m_pDev70;
    unsigned char pad74[0x44];
    unsigned int m_uB8;
    unsigned char padBC[0x08];
    BufArray m_arrC4;
    unsigned short m_wCC;
    unsigned char m_bCE;

    int Stream_PopBufferFree(unsigned int& out_ruSize);
};

int StreamObj::Stream_PopBufferFree(unsigned int& out_ruSize) {
    if (m_bCE > 0) {
        BufItem* pFirst = m_arrC4.m_pItems;
        unsigned int uSize = pFirst->uSize;
        out_ruSize = uSize;
        m_uB8 -= uSize;
        EnterCriticalSection(&m_pDev70->m_cs28);
        AK::MemoryMgr::Free(m_pDev70->m_poolId74, pFirst->pData);
        m_pDev70->SignalIfWaiting();
        LeaveCriticalSection(&m_pDev70->m_cs28);
        m_arrC4.Erase(0);
        --m_bCE;
        if (m_wCC != 0xffff) {
            --m_wCC;
        }
        return 1;
    }
    return 2;
}
