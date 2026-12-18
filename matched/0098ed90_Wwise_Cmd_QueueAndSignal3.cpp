// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098ed90
// STATUS: 31.2%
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
    Cmd* cmd;
    int size;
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
void QueueAndSignal3(int a, int b, int c, int d) {
    AllocInfo ai;
    ai.PollAlloc(0xf8);
    if (ai.cmd) {
        ai.cmd->type = 0x1000;
        ai.cmd->a = a;
        ai.cmd->b = b;
        ai.cmd->c = c;
        ai.cmd->d = d;
        Mgr* m = g_mgr;
        m->m_queue.AdvanceAlloc(ai.cmd, ai.size);
        SetEvent(m->hEvent);
    }
}
