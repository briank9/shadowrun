// STATUS: MATCH (cl 13.10; dllimport SetEvent was the only diff)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the state of all playing sounds to the monitor, when the monitor wants it.
// NAME: Wwise::Monitor_SendVoiceStates

typedef void* HANDLE;
extern "C" __declspec(dllimport) int __stdcall SetEvent(HANDLE hEvent);

struct RingBuf {
    void* TryReserve(int size);                   // 0x9926b0
    void Advance(void* ptr, int size);            // 0x992850
};

struct Monitor {
    char pad0[0xc];
    HANDLE hEvent;                                // +0xc
    char pad10[0x10];
    int active;                                   // +0x20
    char pad24[0x40];
    RingBuf ring;                                 // +0x64
    char pad68[0x40];
    unsigned int mask;                            // +0xa8
};

struct RefOut {
    unsigned int v[4];
};

struct RefMgr {
    void GetOrDefault(RefOut* out);               // 0x9c15f0
};

struct Record {
    unsigned int tag;                             // +0x00
    unsigned int seq;                             // +0x04
    float dt;                                     // +0x08
    unsigned short count;                         // +0x0c
    unsigned short pad;                           // +0x0e
    unsigned int ref;                             // +0x10
};

extern Monitor* g_monitor;                        // 0x195aee0
extern unsigned int g_seq;                        // 0x195aeec
extern __int64 g_lastTime;                        // 0x195af48
extern float g_freq;                              // 0x195aec0
extern RefMgr g_refMgr;                           // 0x195af54

extern "C" unsigned short __cdecl List_SumShortField0C();              // 0x9c8e10
extern "C" void __cdecl Audio_CollectVoiceStates(void* out);           // 0x9c8e40

// FUNCTION: 009a77f0
void __cdecl Event_QueuePostRecord(__int64 now) {
    if ((g_monitor->mask & 0x200000) == 0) {
        return;
    }
    unsigned short count = List_SumShortField0C();
    int size = (int)count * 0x28 + 0x14;
    if (g_monitor->active != 0) {
        Record* const& rec = (Record*)g_monitor->ring.TryReserve(size);
        if (rec != 0) {
            rec->tag = 0x200000;
            rec->seq = g_seq;
            rec->dt = (float)(now - g_lastTime) / g_freq;
            rec->count = count;
            RefOut tmp;
            g_refMgr.GetOrDefault(&tmp);
            rec->ref = tmp.v[0];
            Audio_CollectVoiceStates(rec + 1);
            g_lastTime = now;
            Monitor* m = g_monitor;
            m->ring.Advance(rec, size);
            SetEvent(m->hEvent);
        }
    }
}
