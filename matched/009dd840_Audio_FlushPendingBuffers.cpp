// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Throws all filled buffers of a stream away, gives their memory back and works out anew whether it needs data.
// NAME: Wwise::AutoStream_Flush
// FUNCTION: 0x009dd840

#include <stddef.h>

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
}

extern long g_StreamPoolId;
int AK_Free(long lPoolId, void* pMem);

struct StreamDevice {
    unsigned char pad00[0x0c];
    void* m_hEvent;
    unsigned long u10;
    int m_iCount14;
    bool m_bFlag18;
    unsigned char pad19[0x0f];
    unsigned char m_cs28[0x24];
    unsigned char m_cs4c[0x28];
    long m_lPoolId;

    __forceinline void NotifyMemIdle() {
        if (m_bFlag18) {
            m_bFlag18 = false;
            if (m_iCount14 > 0) {
                SetEvent(m_hEvent);
            }
        }
    }
};

struct BufItem {
    void* pData;
    unsigned long u04;
};

struct BufArray {
    unsigned long m_uReserved;
    BufItem* m_pFirst;
    BufItem* m_pLast;

    __forceinline unsigned long Length() const {
        return (unsigned long)(m_pLast - m_pFirst);
    }

    __forceinline void Erase(BufItem* pItem) {
        BufItem* pEnd = m_pLast - 1;
        while (pItem < pEnd) {
            *pItem = *(pItem + 1);
            ++pItem;
        }
        --m_pLast;
    }

    __forceinline void Term() {
        if (m_pFirst) {
            m_pLast = m_pFirst;
            AK_Free(g_StreamPoolId, m_pFirst);
            m_pFirst = NULL;
            m_pLast = NULL;
            m_uReserved = 0;
        }
    }
};

struct StreamTask {
    unsigned char pad00[0x44];
    unsigned char m_cs44[0x2c];
    StreamDevice* m_pDevice;
    unsigned char pad74[0x1c];
    unsigned long m_uFlags;
    unsigned char pad94[0x2c];
    BufArray m_bufs;
    unsigned short m_wCurIdx;
    unsigned short padce;
    unsigned long m_uD0;

    void NotifyChange(bool bFlag);
    void Audio_FlushPendingBuffers();
};

void StreamTask::Audio_FlushPendingBuffers() {
    EnterCriticalSection(m_pDevice->m_cs4c);
    EnterCriticalSection(m_cs44);

    m_uFlags |= 0x20;

    if (m_bufs.Length() > 0) {
        EnterCriticalSection(m_pDevice->m_cs28);
        BufItem* p = m_bufs.m_pLast;
        while (p != m_bufs.m_pFirst) {
            --p;
            AK_Free(m_pDevice->m_lPoolId, p->pData);
            m_bufs.Erase(p);
        }
        m_pDevice->NotifyMemIdle();
        LeaveCriticalSection(m_pDevice->m_cs28);
    }

    m_wCurIdx = 0xffff;
    m_bufs.Term();

    if (m_uD0 & 1) {
        m_uD0 &= ~1;
        NotifyChange(true);
    }

    LeaveCriticalSection(m_cs44);
    LeaveCriticalSection(m_pDevice->m_cs4c);
}
