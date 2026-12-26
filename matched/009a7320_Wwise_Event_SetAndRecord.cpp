// STATUS: MATCH
// NAME: Wwise::Event_SetAndRecord
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the time that each sound effect has needed since the last report to the monitor, when the monitor wants it.
// NOTE: no-code knobs: volatile casts in Tick() and on c->id only keep the load/store order; `sz` gives the 4-byte frame hole.
typedef void* HANDLE;
typedef __int64 int64_t;
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) int __stdcall SetEvent(HANDLE hEvent);

struct RingBuf {
    void* TryReserve(int size);        // 0x9926b0
    void Advance(void* ptr, int size); // 0x992850
};

struct Monitor {
    unsigned char pad0[0x0c];
    HANDLE hEvent;          // +0x0c
    unsigned char pad1[0x10];
    int field_20;           // +0x20
    unsigned char pad2[0x40];
    RingBuf ring;           // +0x64
    unsigned char pad3[0x40];
    unsigned int flags;     // +0xa8
};

struct Two { int a, b; };
struct Counter {
    Counter* next;          // +0x00
    int pad04;
    int id;                 // +0x08
    int pad0c;
    int64_t lastTicks;      // +0x10
    int64_t curTicks;       // +0x18
    int pad20[2];
    int value;              // +0x28
    __forceinline void Tick() { lastTicks = curTicks; *(volatile int*)&curTicks = 0; ((volatile int*)&curTicks)[1] = 0; }
};

struct PerfEntry {
    int id;
    float ms;
    int value;
};

struct PerfPacket {
    unsigned tag;
    unsigned frame;
    float dt;
    int count;
    PerfEntry entries[1];
};

struct Iter {
    Counter* p;
    
    Iter& operator++() {  p = p->next; return *this; }
    Counter* operator*() const { return p; }
    bool operator!=(const Iter& o) const { return p != o.p; }
};
struct CounterList {
    Counter* head;         // 0x01106ddc
    Iter Begin() { Iter it; it.p = head;  return it; }
    Iter End() { Iter it; it.p = 0;  return it; }
};

extern Monitor* g_monitor;          // 0x0195aee0
extern unsigned g_frameId;          // 0x0195aeec
extern int g_perfCount;             // 0x01106de8
extern CounterList g_counters;      // 0x01106ddc
extern int64_t g_lastTime;          // 0x0195af30
extern float g_ticksPerMs;          // 0x0195aec0
__forceinline float ToMs(int64_t t) { return (float)t / g_ticksPerMs; }
__forceinline float ToMs2(const int64_t& a, const int64_t& b) { return (float)(b - a) / g_ticksPerMs; }

// FUNCTION: 009a7320
void Event_SetAndRecord(int64_t now) {
    if ((g_monitor->flags & 0x4000) != 0) {
        struct { int unused; int size; } sz; sz.size =  g_perfCount * sizeof(PerfEntry) + 0x10;
        if (g_monitor->field_20 != 0) {
        PerfPacket* pkt = (PerfPacket*)g_monitor->ring.TryReserve(sz.size);
        if (pkt != 0) {
            pkt->tag = 0x4000;
            pkt->frame = g_frameId;
            pkt->count = g_perfCount;
            pkt->dt = (float)(now - g_lastTime) / g_ticksPerMs;
            int i = 0;
            for (Iter it = g_counters.Begin(); it != g_counters.End(); ++it) {
                Counter* c = *it;
                PerfEntry& e = pkt->entries[i++];
                c->Tick();
                e.id = *(volatile int*)&c->id;
                e.ms = (float)c->lastTicks / g_ticksPerMs;
                e.value = c->value;
            }
            g_lastTime = now;
            Monitor* m = g_monitor;
            m->ring.Advance(pkt, sz.size);
            SetEvent(m->hEvent);
        }
        }
    }
}
