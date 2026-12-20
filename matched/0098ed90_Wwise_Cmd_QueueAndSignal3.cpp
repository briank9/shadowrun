// STATUS: PARTIAL 67.0%
// COMPILER: 1310
// FLAGS: /O2 /Ob2 /Gy
// FUNCTION: 0x0098ed90
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
struct Cmd {
    int type;
    int pad4;
    int a;
    int b;
    int c;
    int d;
};
struct AllocInfo {
    Cmd* volatile cmd;
    int volatile size;
    void PollAlloc(int sz);
};
struct Queue {
    void AdvanceAlloc(Cmd* cmd, int size);
};
struct Mgr {
    char pad0[0xc];
    void* hEvent;
    char pad10[0x54];
    Queue m_queue;
};
extern Mgr* g_mgr;
void __cdecl QueueAndSignal3(int a, int b, int c, int d) {
    AllocInfo ai;
    ai.PollAlloc(0xf8);
    Cmd* p = ai.cmd;
    if (p) {
        p->type = 0x1000;
        p->a = a;
        p->b = b;
        p->c = c;
        p->d = d;
        Mgr* m = g_mgr;
        m->m_queue.AdvanceAlloc(p, ai.size);
        SetEvent(m->hEvent);
    }
}
