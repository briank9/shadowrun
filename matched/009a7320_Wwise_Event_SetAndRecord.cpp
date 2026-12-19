// STATUS: 46.2% (266/266B; sub esp 0xc vs 0x10 and esi/edi regalloc swap)
// TARGET: 0x009a7320
// FUNCTION: 0x009a7320
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Event_SetAndRecord

typedef unsigned int uint32_t;
typedef int int32_t;
typedef __int64 int64_t;
typedef void* HANDLE;

extern "C" __declspec(dllimport) int __stdcall SetEvent(HANDLE hEvent);

struct RingBuf {
    void* Reserve(int size);
    void Advance(void* ptr, int size);
};

struct PerfNode {
    PerfNode* next;     // 0x00
    int pad04;          // 0x04
    int id;             // 0x08
    int pad0c;          // 0x0c
    int64_t prevTicks;  // 0x10
    int64_t curTicks;   // 0x18
    int pad20[2];       // 0x20
    int value;          // 0x28
};

struct Profiler {
    int pad00[3];       // 0x00
    HANDLE hEvent;      // 0x0c
    int pad10[4];       // 0x10
    int enabled;        // 0x20
    int pad24[16];      // 0x24
    RingBuf ring;       // 0x64
    int pad68[16];      // 0x68 (approximate)
    uint32_t flags;     // 0xa8
};

struct PerfEntry {
    int id;
    float ms;
    int value;
};

struct PerfPacket {
    uint32_t tag;
    uint32_t frame;
    float dt;
    int count;
};

extern Profiler* g_pProfiler;       // 0x0195aee0
extern uint32_t g_frameId;          // 0x0195aeec
extern int g_perfCount;             // 0x01106de8
extern PerfNode* g_perfHead;        // 0x01106ddc
extern int64_t g_lastTime;          // 0x0195af30
extern float g_ticksPerMs;          // 0x0195aec0

void Event_SetAndRecord(int64_t now) {
    if ((g_pProfiler->flags & 0x4000) == 0) {
        return;
    }
    int size = g_perfCount * sizeof(PerfEntry) + sizeof(PerfPacket);
    if (g_pProfiler->enabled == 0) {
        return;
    }
    PerfPacket* pkt = (PerfPacket*)g_pProfiler->ring.Reserve(size);
    if (pkt == 0) {
        return;
    }
    pkt->tag = 0x4000;
    pkt->frame = g_frameId;
    pkt->count = g_perfCount;
    pkt->dt = (float)(now - g_lastTime) / g_ticksPerMs;

    PerfNode* node = g_perfHead;
    if (node != 0) {
        PerfEntry* out = (PerfEntry*)(pkt + 1);
        do {
            node->prevTicks = node->curTicks;
            node->curTicks = 0;
            out->id = node->id;
            out->ms = (float)node->prevTicks / g_ticksPerMs;
            out->value = node->value;
            node = node->next;
            out++;
        } while (node != 0);
    }

    g_lastTime = now;
    g_pProfiler->ring.Advance(pkt, size);
    SetEvent(g_pProfiler->hEvent);
}
