// STATUS: 95.3% (294/299B; exact body match; only push edi placement vs return res epilogue sharing)
// TARGET: 0x0098f1d0
// FUNCTION: 0x0098f1d0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Thread_InitMonitor

typedef unsigned long DWORD;
typedef void* HANDLE;
typedef void* LPVOID;
typedef DWORD (__stdcall *LPTHREAD_START_ROUTINE)(LPVOID);

extern "C" {
    __declspec(dllimport) HANDLE __stdcall CreateEventW(void* lpEventAttributes, int bManualReset, int bInitialState, const unsigned short* lpName);
    __declspec(dllimport) HANDLE __stdcall CreateThread(void* lpThreadAttributes, unsigned int dwStackSize, LPTHREAD_START_ROUTINE lpStartAddress, LPVOID lpParameter, DWORD dwCreationFlags, DWORD* lpThreadId);
    DWORD __stdcall Thread_MonitorLoop(LPVOID lpParam); // 0x98e730
}

namespace AK {
namespace MemoryMgr {
    int CreatePool(void* pMem, DWORD size, DWORD blockSize, int allocType, DWORD flags); // 0x9d94f0
    int SetPoolName(int poolId, const unsigned short* name);                              // 0x9d8d20
}
}

extern DWORD g_queuePoolSize;   // 0x0195ae74
extern DWORD g_monitorPoolSize; // 0x0195ae70
extern int g_queuePoolId;       // 0x01106e00
extern int g_monitorPoolId;     // 0x01106e04

struct SubA {
    void Init(int a, int b, int poolId); // 0x98e0d0
};

struct SubB {
    void Init(int poolId, DWORD size); // 0x992640
};

struct SubGlobal {
    void ZeroInit(int poolId); // 0x993760
};

extern SubGlobal g_subGlobal; // 0x01106e08

struct Monitor {
    int pad00[2];       // 0x00
    HANDLE hThread;     // 0x08
    HANDLE hEventQueue; // 0x0c
    HANDLE hEventStop;  // 0x10
    SubA subA;          // 0x14
    unsigned char pad15[0x4f];
    SubB subB;          // 0x64

    int InitMonitor();
};

int Monitor::InitMonitor() {
    int res = 1;
    if (hThread == 0) {
        DWORD qSize = g_queuePoolSize;
        if (qSize == 0) {
            qSize = 0x10000;
        }
        g_queuePoolId = AK::MemoryMgr::CreatePool(0, qSize, 0x10000, 1, 0);
        if (g_queuePoolId != -1) {
            subB.Init(g_queuePoolId, qSize);
        } else {
            res = 2;
        }
        DWORD mSize = g_monitorPoolSize;
        if (mSize == 0) {
            mSize = 0x40000;
        }
        g_monitorPoolId = AK::MemoryMgr::CreatePool(0, mSize, 0x40, 1, 0);
        if (g_monitorPoolId != -1) {
            subA.Init(4, -1, g_monitorPoolId);
            g_subGlobal.ZeroInit(g_monitorPoolId);
            if (res == 1) {
                if (g_queuePoolId != -1) {
                    AK::MemoryMgr::SetPoolName(g_queuePoolId, (const unsigned short*)L"Monitor Queue");
                }
                if (g_monitorPoolId != -1) {
                    AK::MemoryMgr::SetPoolName(g_monitorPoolId, (const unsigned short*)L"Monitor");
                }
                hEventQueue = CreateEventW(0, 0, 0, 0);
                hEventStop = CreateEventW(0, 1, 0, 0);
                hThread = CreateThread(0, 0, Thread_MonitorLoop, this, 0, 0);
                return (hThread == 0) ? 2 : 1;
            }
        } else {
            return 2;
        }
    }
    return res;
}
