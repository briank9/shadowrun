// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the state of a stream and keeps count at the device of how many streams wait (state 2); its thread is woken for the first and put to sleep after the last one.
// NAME: Wwise::StdStream_SetStatus
// FUNCTION: 0x009db5b0

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
    __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
    __declspec(dllimport) int __stdcall ResetEvent(void*);
}

struct AutoLock {
    void* m_pLock;
    __forceinline AutoLock(void* p) : m_pLock(p) { EnterCriticalSection(m_pLock); }
    __forceinline ~AutoLock() { LeaveCriticalSection(m_pLock); }
};

struct DeviceObj {
    unsigned long m_u00;
    unsigned long m_u04;
    void* m_hEvent;
    unsigned long m_u0c;
    long m_lCount;

    void NotifyReady();
};

class StreamTask {
public:
    unsigned char pad00[0x44];
    unsigned long m_cs[6];
    unsigned char pad5c[0x14];
    DeviceObj* m_pDevice;
    unsigned char pad74[0x4c];
    int m_padBits : 3;
    int m_eState : 4;

    AKRESULT Sound_SetStateBits(int eNewState);
};

AKRESULT StreamTask::Sound_SetStateBits(int eNewState) {
    AutoLock lock(m_cs);
    if (m_eState != eNewState && m_eState != 4) {
        if (m_eState == 2) {
            m_eState = eNewState;
            DeviceObj* pDev = m_pDevice;
            if (InterlockedDecrement(&pDev->m_lCount) == 0) {
                ResetEvent(pDev->m_hEvent);
                return AK_Success;
            }
        } else if (eNewState == 2) {
            m_eState = 2;
            m_pDevice->NotifyReady();
            return AK_Success;
        } else {
            m_eState = eNewState;
        }
    }
    return AK_Success;
}
