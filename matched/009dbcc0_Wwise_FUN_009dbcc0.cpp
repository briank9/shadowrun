// STATUS: MATCH
// FUNCTION: 009dbcc0
// FLAGS: /O2 /Gy
// DOES: [Audio] Marks a stream as to be destroyed; it goes at once unless a transfer is still running.
// NAME: Wwise::StdStream_RequestDestroy_009dbcc0
// COMPILER: 1310

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
__declspec(dllimport) int __stdcall SetEvent(void*);
}

struct DeviceObj {
    unsigned long m_0;
    unsigned long m_4;
    void* m_hEvent;
    unsigned long m_c;
    volatile long m_count;
    unsigned char pad14[0x38];
    CRITICAL_SECTION m_cs4c;

    void SignalIOThread() {
        if (InterlockedIncrement(&m_count) == 1) {
            SetEvent(m_hEvent);
        }
    }
};

struct StreamObj {
    unsigned char pad0[0x70];
    DeviceObj* m_pDevice;
    unsigned char pad74[0x1c];
    unsigned long m_90;
    unsigned char pad94[0x8];
    CRITICAL_SECTION m_cs9c;
    unsigned char padb4[0xc];
    unsigned long m_b0 : 3;
    unsigned long m_status : 4;

    void SetReady() {
        m_status = 2;
        m_pDevice->SignalIOThread();
    }

    void Wwise_FUN_009dbcc0();
};

void StreamObj::Wwise_FUN_009dbcc0() {
    EnterCriticalSection(&m_pDevice->m_cs4c);
    m_90 |= 0x20;
    if (m_status == 2) {
        EnterCriticalSection(&m_cs9c);
        if (m_status != 2) {
            SetReady();
        }
        LeaveCriticalSection(&m_cs9c);
    } else {
        SetReady();
    }
    LeaveCriticalSection(&m_pDevice->m_cs4c);
}
