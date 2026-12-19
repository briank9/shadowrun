// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 0098ee70 ?QueueAndSignal@@YAXJJJJJJ@Z
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);

struct EventData {
    long type;
    long seq;
    long a;
    long c;
    long b;
    long d;
    long e;
    long f;
};

struct Alloc {
    void* ptr;
    unsigned long size;
    Alloc(unsigned long sz);
};

struct Queue {
    void Advance(void* p, unsigned long sz);
};

struct Mgr {
    unsigned char pad00[0x0c];
    void* m_hEvent;
    unsigned char pad10[0x64 - 0x10];
    Queue m_queue;
    void Post(void* p, unsigned long sz) {
        m_queue.Advance(p, sz);
        SetEvent(m_hEvent);
    }
};

extern long g_seq;
extern Mgr* g_mgr;

void __cdecl QueueAndSignal(long a, long b, long c, long d, long e, long f) {
    Alloc al(0xf8);
    EventData* ev = (EventData*)al.ptr;
    if (ev) {
        ev->type = 0x100;
        ev->seq = g_seq;
        ev->a = a;
        ev->b = b;
        ev->c = c;
        ev->d = d;
        ev->e = e;
        ev->f = f;
        g_mgr->Post(ev, al.size);
    }
}
