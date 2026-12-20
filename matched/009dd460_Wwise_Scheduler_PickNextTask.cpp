// STATUS: 18.7% improved from 13.0%: cl 13.10 /O2 /Gy /G7
// FUNCTION: 0x009dd460
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7

typedef unsigned int AkUInt32;
typedef int AkInt32;
typedef __int64 AkInt64;
typedef unsigned char AkUInt8;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(AkInt64* lpPerformanceCount);

struct SubHolder {
    AkUInt8 pad[0x84];
    bool bFlag;
};

struct StreamTask {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void InstantDestroy() = 0; // +0x14
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual int TryGetBuffer() = 0;    // +0x20
    virtual int TryPopBuffer() = 0;    // +0x24
    virtual float EffectiveDeadline() = 0; // +0x28
    virtual bool ReadyForIO() = 0;     // +0x2c

    AkUInt8 pad0[0x64];
    SubHolder* m_pHolder;   // +0x68
    AkUInt8 pad1[0x18];
    signed char m_priority; // +0x84
    AkUInt8 pad2[3];
    AkUInt32 m_uFlags;      // +0x88

    float TimeSinceLastTransfer(AkInt64* pNow);
};

struct DeviceScheduler {
    AkUInt8 pad0[0x18];
    bool m_bFlag18;         // +0x18
    AkUInt8 pad1[3];
    AkInt32 m_i1c;          // +0x1c
    AkUInt8 pad2[0x8];
    AkUInt8 m_cs28[0x1c];   // +0x28
    StreamTask** m_pFirst;  // +0x44
    StreamTask** m_pLast;   // +0x48
    AkUInt8 m_csList[0x1c]; // +0x4c
    float m_fThreshold;     // +0x68
    AkUInt8 pad3[0xc];
    AkInt64 m_iNow;         // +0x78

    StreamTask* PickNearest(int* pOut);
    void ResetEventHelper();

    StreamTask* Scheduler_PickNextTask(int* pOut);
};

StreamTask* DeviceScheduler::Scheduler_PickNextTask(int* pOut) {
    EnterCriticalSection(m_csList);
    QueryPerformanceCounter(&m_iNow);

    if (m_bFlag18) {
        StreamTask* pTask = PickNearest(pOut);
        LeaveCriticalSection(m_csList);
        return pTask;
    }

    StreamTask** it = m_pFirst;
    StreamTask* pBest = 0;

    while (it != m_pLast) {
        StreamTask* pCur = *it;
        if ((pCur->m_uFlags & 0x20) != 0 && (!pCur->m_pHolder->bFlag || (signed char)pCur->m_uFlags < 0)) {
            pCur->InstantDestroy();
            if ((unsigned int)(m_pLast - m_pFirst) > 1) {
                *it = *(m_pLast - 1);
            }
            --m_pLast;
        } else {
            if (pCur->ReadyForIO()) {
                pBest = *it;
                break;
            }
            ++it;
        }
    }

    if (pBest) {
        float fSmallest = pBest->EffectiveDeadline();
        float fLargest = fSmallest;
        StreamTask* pLargest = pBest;

        ++it;
        while (it != m_pLast) {
            StreamTask* pCur = *it;
            if ((pCur->m_uFlags & 0x20) != 0 && (!pCur->m_pHolder->bFlag || (signed char)pCur->m_uFlags < 0)) {
                pCur->InstantDestroy();
                if ((unsigned int)(m_pLast - m_pFirst) > 1) {
                    *it = *(m_pLast - 1);
                }
                --m_pLast;
            } else {
                if (pCur->ReadyForIO()) {
                    float fCur = (*it)->EffectiveDeadline();
                    if (fCur == 0.0f) {
                        StreamTask* pCand = *it;
                        if (pCand->m_priority > pBest->m_priority || fSmallest > 0.0f) {
                            pBest = pCand;
                            fSmallest = fCur;
                        } else if (pCand->m_priority == pBest->m_priority) {
                            AkInt64 now1 = m_iNow;
                            AkInt64 now2 = m_iNow;
                            float t1 = pCand->TimeSinceLastTransfer(&now1);
                            float t2 = pBest->TimeSinceLastTransfer(&now2);
                            if (t2 < t1) {
                                pBest = pCand;
                                fSmallest = fCur;
                            }
                        }
                    } else if (fCur < fSmallest) {
                        pBest = *it;
                        fSmallest = fCur;
                    }

                    if (((*it)->m_uFlags & 3) == 1 && fCur > fLargest) {
                        fLargest = fCur;
                        pLargest = *it;
                    }
                }
                ++it;
            }
        }

        if ((pBest->m_uFlags & 3) == 0) {
            *pOut = pBest->TryGetBuffer();
            if (*pOut == 0) {
                LeaveCriticalSection(m_csList);
                return 0;
            }
        } else {
            *pOut = pBest->TryGetBuffer();
            if (*pOut == 0) {
                if (pBest != pLargest && fLargest > m_fThreshold) {
                    *pOut = pLargest->TryPopBuffer();
                    if (*pOut == 0) {
                        LeaveCriticalSection(m_csList);
                        return 0;
                    }
                } else {
                    EnterCriticalSection(m_cs28);
                    *pOut = pBest->TryGetBuffer();
                    if (*pOut == 0) {
                        ResetEventHelper();
                    }
                    LeaveCriticalSection(m_cs28);
                    if (*pOut == 0) {
                        LeaveCriticalSection(m_csList);
                        return 0;
                    }
                    LeaveCriticalSection(m_csList);
                    return pBest;
                }
            }
        }
        LeaveCriticalSection(m_csList);
        return pBest;
    }

    if (m_pLast == m_pFirst) {
        m_i1c = -1;
    }
    LeaveCriticalSection(m_csList);
    return 0;
}
