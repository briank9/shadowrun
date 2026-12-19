// STATUS: 96.8%
// FUNCTION: 0x009dda60
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void* __stdcall CreateEventW(void* lpEventAttributes, int bManualReset, int bInitialState, const unsigned short* lpName);
    __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long dwMilliseconds);
    __declspec(dllimport) int __stdcall CloseHandle(void* hObject);
}

struct AutoStmEvent {
    unsigned char pad00[0x10];
    __int64 m_i64FileSize10;
    unsigned char pad18[0x2c];
    unsigned char m_cs44[0x18];
    unsigned char pad5c[0x04];
    __int64 m_i64FilePos60;
    unsigned char pad68[0x10];
    unsigned int m_u78;
    unsigned int pad7c;
    void* m_hEvent80;
    unsigned char pad84[0x0c];
    unsigned char m_bFlags90;
    unsigned char pad91[0x3f];
    unsigned char m_bFlagsD0;

    void* Queue_PopLocked(unsigned int* out_puSize);
    int Event_WaitAndClose(void** out_ppBuf, unsigned int* out_puSize, bool in_bWait);
};

int AutoStmEvent::Event_WaitAndClose(void** out_ppBuf, unsigned int* out_puSize, bool in_bWait) {
    *out_ppBuf = 0;
    *out_puSize = 0;
    *out_ppBuf = Queue_PopLocked(out_puSize);
    if (!*out_ppBuf && in_bWait) {
        if (!(m_bFlagsD0 & 1)) {
            return 2;
        }
        EnterCriticalSection(m_cs44);
        *out_ppBuf = Queue_PopLocked(out_puSize);
        if (!*out_ppBuf && !(m_bFlags90 & 0x10)) {
            m_hEvent80 = CreateEventW(0, 1, 0, 0);
            LeaveCriticalSection(m_cs44);
            if (!m_hEvent80) {
                return 2;
            }
            WaitForSingleObject(m_hEvent80, 0xffffffff);
            CloseHandle(m_hEvent80);
            m_hEvent80 = 0;
            *out_ppBuf = Queue_PopLocked(out_puSize);
            if (!*out_ppBuf) {
                LeaveCriticalSection(m_cs44);
                return 2;
            }
        } else {
            LeaveCriticalSection(m_cs44);
        }
    }

    if (m_bFlagsD0 & 2) {
        return 2;
    }

    if (!*out_ppBuf) {
        if (m_i64FilePos60 < m_i64FileSize10) {
            return 0x2e;
        }
        return 0x11;
    } else if (m_i64FilePos60 < m_i64FileSize10 - (__int64)m_u78) {
        return 0x2d;
    }
    return 0x11;
}
