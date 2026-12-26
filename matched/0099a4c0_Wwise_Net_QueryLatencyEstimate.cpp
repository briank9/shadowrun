// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099a4c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out how far a sound has been played, in milliseconds: the last known position plus the time since then, at most the end of the sound.
// NAME: Wwise::PositionRepository_GetPosition

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* lpPerformanceCount);
}

extern float g_fPerfFreq;

struct PosInfo {
    unsigned int u00;
    float f04;
    unsigned int u08;
    unsigned int u0c;
    __int64 i64_10;
    unsigned char pad18[0x08];
};

struct PosEntry {
    unsigned int uKey00;
    unsigned int pad04;
    PosInfo info08;
};

struct PosTracker {
    unsigned char pad00[0x08];
    PosEntry* m_pBeg08;
    PosEntry* m_pEnd0c;
    unsigned char m_cs10[0x18];

    PosInfo* Find(unsigned int in_uKey) {
        PosEntry* pCur = m_pBeg08;
        while (pCur != m_pEnd0c) {
            if (pCur->uKey00 == in_uKey) {
                break;
            }
            ++pCur;
        }
        if (pCur != m_pEnd0c) {
            return &pCur->info08;
        }
        return 0;
    }

    int Net_QueryLatencyEstimate(unsigned int in_uKey, unsigned int* out_pLatency);
};

int PosTracker::Net_QueryLatencyEstimate(unsigned int in_uKey, unsigned int* out_pLatency) {
    EnterCriticalSection(m_cs10);
    PosInfo* pInfo = Find(in_uKey);
    if (!pInfo) {
        *out_pLatency = 0;
        LeaveCriticalSection(m_cs10);
        return 2;
    }

    __int64 now;
    QueryPerformanceCounter(&now);

    unsigned int uEst = (unsigned int)((float)(now - pInfo->i64_10) / g_fPerfFreq * pInfo->f04 + (float)pInfo->u00 * 1000.0f / (float)pInfo->u0c);
    unsigned int uMax = (unsigned int)((float)pInfo->u08 * 1000.0f / (float)pInfo->u0c);
    *out_pLatency = (uEst < uMax) ? uEst : uMax;

    LeaveCriticalSection(m_cs10);
    return 1;
}
