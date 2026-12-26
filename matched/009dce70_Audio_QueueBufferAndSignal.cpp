// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a filled buffer to a stream, moves its place on, turns back to the start of the loop when needed, and wakes who waits for data; buffers of a stopped stream are thrown away.
// NAME: Wwise::AutoStream_AddBuffer
// FUNCTION: 0x009dce70

#include <stddef.h>

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
}

namespace AK {
namespace MemoryMgr {
    int Free(long in_poolId, void* in_pMemAddress);
}
}

struct BufEntry {
    void* pBuf;
    unsigned long uSize;
};

struct BufArray {
    unsigned long m_uReserved;
    BufEntry* m_pItems;
    BufEntry* m_pEnd;

    bool GrowArray(unsigned long uGrowBy);

    __forceinline BufEntry* AddLast() {
        unsigned long uLen = (unsigned long)(m_pEnd - m_pItems);
        if (uLen >= m_uReserved) {
            if (!GrowArray(4)) {
                return NULL;
            }
        }
        if (uLen < m_uReserved) {
            return m_pEnd++;
        }
        return NULL;
    }
};

struct Device {
    unsigned char pad00[0x0c];
    void* m_hEvent;
    unsigned char pad10[0x04];
    long m_lCount;
    unsigned char m_bFlag;
    unsigned char pad19[0x0f];
    unsigned char m_cs[0x4c];
    long m_poolId;

    __forceinline void SignalIfNeeded() {
        if (m_bFlag) {
            long lCnt = m_lCount;
            m_bFlag = 0;
            if (lCnt > 0) {
                SetEvent(m_hEvent);
            }
        }
    }
};

struct BaseTask {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf1c();

    void Method6e0(int arg);
};

union LargeInt {
    __int64 QuadPart;
    struct {
        long LowPart;
        long HighPart;
    };
};

struct StmTask : public BaseTask {
    unsigned long u04;
    LargeInt m_i64_08;
    unsigned long m_u10;
    unsigned char pad14[0x1c];
    LargeInt m_i64_30;
    unsigned long u38;
    unsigned char m_cs[0x2c];
    Device* m_pDev;
    unsigned char pad6c[0x08];
    unsigned long m_u74;
    void* m_hEv;
    unsigned long u7c;
    unsigned long m_u80;
    unsigned long u84;
    unsigned long m_u88;
    unsigned char pad8c[0x24];
    unsigned long m_ub0;
    unsigned long ub4;
    BufArray m_bufs;
    unsigned long uc4;
    unsigned long m_uc8;

    __forceinline void FreeDevMem(void* pBuf) {
        EnterCriticalSection(m_pDev->m_cs);
        AK::MemoryMgr::Free(m_pDev->m_poolId, pBuf);
        m_pDev->SignalIfNeeded();
        LeaveCriticalSection(m_pDev->m_cs);
    }

    void Audio_QueueBufferAndSignal(void* pBuf, unsigned long uSize, bool bFlag);
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

void StmTask::Audio_QueueBufferAndSignal(void* pBuf, unsigned long uSize, bool bFlag) {
    void* pCS = m_cs;
    EnterCriticalSection(pCS);

    if (!(m_u88 & 0x20) && !(m_uc8 & 0x8)) {
        BufEntry* pEntry = m_bufs.AddLast();
        if (!pEntry) {
            FreeDevMem(pBuf);
            m_uc8 |= 0x8;
            LeaveCriticalSection(pCS);
            return;
        }
        pEntry->pBuf = pBuf;
        unsigned long uLimit = m_u74 * m_u10;
        if ((__int64)m_i64_30.LowPart + (__int64)uSize > m_i64_08.QuadPart + (__int64)uLimit) {
            uSize = uLimit - m_i64_30.LowPart + m_i64_08.LowPart;
        }
        pEntry->uSize = uSize;
        m_i64_30.QuadPart += uSize;
        _ReadWriteBarrier();
        m_ub0 += uSize;
        m_u88 &= ~0x8;
    } else {
        FreeDevMem(pBuf);
        m_uc8 |= 0x8;
    }

    m_u80 += uSize;
    BaseTask* pBase = (BaseTask*)((char*)this - 8);
    if (!bFlag) {
        m_uc8 |= 0x2;
        pBase->vf1c();
    } else {
        pBase->Method6e0(0);
    }

    LeaveCriticalSection(m_cs);
    if (m_hEv != NULL) {
        SetEvent(m_hEv);
    }
}
