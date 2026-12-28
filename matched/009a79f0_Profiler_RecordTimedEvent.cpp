// STATUS: MATCH
// FUNCTION: 009a79f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the performance numbers (computing time, memory, number of fades and so on) to the sound monitor when the interval is over.
// NAME: Wwise::Monitor_SendPerformance

typedef void* LPCRITICAL_SECTION;
typedef void* HANDLE;
struct LARGE_INTEGER {
    unsigned long LowPart;
    long HighPart;
};

extern "C" {
    __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER* lpPerformanceCount);
    __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
    __declspec(dllimport) int __stdcall SetEvent(HANDLE hEvent);
}

struct CRITICAL_SECTION_DATA {
    unsigned char data[0x18];
};

struct MonitorRingBuf {
    void* TryReserve(unsigned long size);
    void Advance(void* p, unsigned long size);
};

struct MonitorData {
    unsigned char pad0[0x0c];
    HANDLE m_hEvent;              // +0x0c
    unsigned char pad1[0x10];
    int m_bConnected;             // +0x20
    unsigned char pad2[0x40];
    MonitorRingBuf m_ringBuf;     // +0x64
    unsigned char pad3[0x40];
    unsigned long m_uFilter;      // +0xa8
};

struct MonitorRecord {
    unsigned long uType;          // +0x00
    unsigned long uTimeStamp;     // +0x04
    unsigned long uFilter;        // +0x08
    unsigned short u0;            // +0x0c
    unsigned short u1;            // +0x0e
    unsigned short u2;            // +0x10
    unsigned short u3;            // +0x12
    unsigned short u4;            // +0x14
    unsigned short pad;           // +0x16
    float fElapsed;               // +0x18
    float fCpu;                   // +0x1c
};

struct Mgr1 {
    void GetSizes(unsigned short* a, unsigned short* b, unsigned short* c, unsigned short* d);
};

struct Mgr2 {
    unsigned char pad0[0xa4];
    unsigned short m_uCount;      // +0xa4
    void BuildRecord();
    void BuildActiveMask();
    void WriteStateRecord();
};

extern MonitorData* g_pMonitor;
extern CRITICAL_SECTION_DATA g_csMonitor;
extern float g_fFreq;
extern __int64 g_iLastTime;
extern __int64 g_iCurTicks;
extern __int64 g_iPrevTicks;
extern unsigned long g_uThreshold;
extern unsigned long g_uTimeStamp;
extern Mgr1* g_pMgr1;
extern Mgr2* g_pMgr2;

void __cdecl MemStats_CaptureAndSignal(__int64 t);
void __cdecl Event_SetAndRecord(__int64 t);
void __cdecl Sound_ProcessStreamBlocks(__int64 t);
void __cdecl Event_QueuePostRecord(__int64 t);
void __cdecl Class_EmitStatSample();

void Profiler_RecordTimedEvent() {
    if (g_pMonitor->m_uFilter & 0x200) {
        __int64 now;
        QueryPerformanceCounter((LARGE_INTEGER*)&now);
        float fElapsed = (float)(now - g_iLastTime) / g_fFreq;
        if (fElapsed < (float)g_uThreshold) {
            return;
        }
        EnterCriticalSection(&g_csMonitor);
        if (g_pMonitor->m_bConnected != 0) {
            MonitorRecord* const& pRec = (MonitorRecord*)g_pMonitor->m_ringBuf.TryReserve(sizeof(MonitorRecord));
            if (pRec != 0) {
                g_iPrevTicks = g_iCurTicks;
                g_iCurTicks = 0;

                pRec->uType = 0x200;
                pRec->uTimeStamp = g_uTimeStamp;
                pRec->uFilter = g_pMonitor->m_uFilter;
                g_pMgr1->GetSizes(&pRec->u0, &pRec->u1, &pRec->u2, &pRec->u3);
                pRec->u4 = g_pMgr2->m_uCount;
                pRec->fElapsed = fElapsed;
                pRec->fCpu = (float)g_iPrevTicks / g_fFreq;

                MonitorData* pMon = g_pMonitor;
                pMon->m_ringBuf.Advance(pRec, sizeof(MonitorRecord));
                SetEvent(pMon->m_hEvent);

                MemStats_CaptureAndSignal(now);
                Event_SetAndRecord(now);
                Sound_ProcessStreamBlocks(now);
                Event_QueuePostRecord(now);

                if (g_pMonitor->m_uFilter & 0x400000) {
                    g_pMgr2->BuildRecord();
                }
                if (g_pMonitor->m_uFilter & 0x1000000) {
                    g_pMgr2->BuildActiveMask();
                }
                if (g_pMonitor->m_uFilter & 0x800000) {
                    g_pMgr2->WriteStateRecord();
                }
                Class_EmitStatSample();
                g_iLastTime = now;
            }
        }
        LeaveCriticalSection(&g_csMonitor);
    }
}
