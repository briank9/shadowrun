// TARGET: 0x009dda60
// FUNCTION: 0x009dda60
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Event_WaitAndClose
// STATUS: MATCH (cl 13.10 >= ternary return fixes 64-bit jl/jg/jb order)
// DOES: [Audio] Hands out the next filled buffer of a self-filling stream and can wait until one is ready; returns 46 when there is none yet and 17 for the last one.

typedef void* HANDLE;

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
    __declspec(dllimport) HANDLE __stdcall CreateEventW(void* lpEventAttributes, int bManualReset, int bInitialState, const unsigned short* lpName);
    __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(HANDLE hHandle, unsigned long dwMilliseconds);
    __declspec(dllimport) int __stdcall CloseHandle(HANDLE hObject);
}

struct AkAutoStm {
    unsigned char pad00[0x10];
    __int64 fileSize;           // 0x10
    unsigned char pad18[0x2c];
    CRITICAL_SECTION cs;        // 0x44
    unsigned char pad5c[0x04];
    __int64 curPos;             // 0x60
    unsigned char pad68[0x10];
    unsigned int pendingSize;   // 0x78
    unsigned char pad7c[0x04];
    HANDLE hEvent;              // 0x80
    unsigned char pad84[0x0c];
    unsigned int flags90;       // 0x90
    unsigned char pad94[0x3c];
    unsigned char flagsD0;      // 0xd0

    int QueuePopLocked(unsigned int* outSize); // 0x9dd270
    int WaitAndClose(int* outBuf, unsigned int* outSize, bool bBlock);
};

int AkAutoStm::WaitAndClose(int* outBuf, unsigned int* outSize, bool bBlock) {
    *outBuf = 0;
    *outSize = 0;
    *outBuf = QueuePopLocked(outSize);
    if (*outBuf == 0 && bBlock) {
        if ((flagsD0 & 1) == 0) {
            return 2;
        }
        EnterCriticalSection(&cs);
        *outBuf = QueuePopLocked(outSize);
        if (*outBuf == 0 && (flags90 & 0x10) == 0) {
            hEvent = CreateEventW(0, 1, 0, 0);
            LeaveCriticalSection(&cs);
            if (hEvent == 0) {
                return 2;
            }
            WaitForSingleObject(hEvent, 0xffffffff);
            CloseHandle(hEvent);
            hEvent = 0;
            *outBuf = QueuePopLocked(outSize);
            if (*outBuf == 0) {
                LeaveCriticalSection(&cs);
                return 2;
            }
        } else {
            LeaveCriticalSection(&cs);
        }
    }
    if ((flagsD0 & 2) != 0) {
        return 2;
    }
    if (*outBuf == 0) {
        return (curPos >= fileSize) ? 0x11 : 0x2e;
    }
    return (curPos >= fileSize - (__int64)pendingSize) ? 0x11 : 0x2d;
}
