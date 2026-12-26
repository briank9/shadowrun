// STATUS: MATCH (cl 13.10; indexed p->stats[i] in the loop; numPools stored through an unsigned long& local so the lazy push esi lands after the type store)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the use of all memory pools of the sound engine to the monitor, when the monitor wants it.
// NAME: Wwise::Monitor_SendMemoryStats
typedef void* HANDLE;
extern "C" __declspec(dllimport) int __stdcall SetEvent(HANDLE hEvent);

struct PoolStats {
    char data[0x1c];
};
namespace AK {
    namespace MemoryMgr {
        long GetMaxPools();
        int GetPoolStats(long poolId, PoolStats& outStats);
    }
}
struct RingBuf {
    void* TryReserve(int size);
    void Advance(void* p, int size);
};
struct Monitor {
    char pad_0[0xc];
    HANDLE hEvent; // +0xc
    char pad_10[0x10];
    int enabled;   // +0x20
    char pad_24[0x40];
    RingBuf ringBuf; // +0x64
    char pad_68[0x40];
    unsigned int flags; // +0xa8
    __forceinline void Commit(void* p, int size) {
        ringBuf.Advance(p, size);
        SetEvent(hEvent);
    }
};
extern Monitor* g_pMonitor; // 0x195aee0
extern unsigned int g_seq;  // 0x195aeec
extern int g_lastA;         // 0x195af38
extern int g_lastB;         // 0x195af3c

struct Packet {
    int type;
    unsigned int seq;
    unsigned long numPools;
    PoolStats stats[1];
};

// FUNCTION: 009a7430
void MemStats_CaptureAndSignal(int a, int b) {
    if (g_pMonitor->flags & 0x8000) {
        unsigned long numPools = AK::MemoryMgr::GetMaxPools();
        int size = numPools * sizeof(PoolStats) + 0xc;
        if (g_pMonitor->enabled != 0) {
            Packet* p = (Packet*)g_pMonitor->ringBuf.TryReserve(size);
            if (p != 0) {
                unsigned long& r_numPools = p->numPools;
                p->type = 0x8000;
                p->seq = g_seq;
                r_numPools = numPools;
                for (unsigned long i = 0; i < numPools; ++i) {
                    AK::MemoryMgr::GetPoolStats(i, p->stats[i]);
                }
                Monitor* m = g_pMonitor;
                g_lastA = a;
                g_lastB = b;
                m->Commit(p, size);
            }
        }
    }
}
