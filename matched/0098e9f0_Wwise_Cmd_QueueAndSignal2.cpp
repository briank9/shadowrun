// STATUS: 97.9% (94/96B; eax vs edx on m->hEvent load before SetEvent)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098e9f0
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
struct Cmd { int type; int seq; int a; int b; int c; };
struct AllocInfo { Cmd* cmd; int size; void PollAlloc(int sz); };
struct Queue { void AdvanceAlloc(Cmd* cmd, int size); };
struct Mgr { char pad0[0xc]; void* hEvent; char pad10[0x54]; Queue m_queue; };
extern Mgr* g_mgr;
extern int g_seq;
void Cmd_QueueAndSignal2(int a, int b, int c) {
    AllocInfo ai;
    ai.PollAlloc(0xf8);
    Cmd* cmd = ai.cmd;
    if (cmd) {
        cmd->type = 0x2000;
        cmd->seq = g_seq;
        cmd->a = a;
        cmd->b = b;
        int sz = ai.size;
        cmd->c = c;
        Mgr* m = g_mgr;
        m->m_queue.AdvanceAlloc(cmd, sz);
        SetEvent(m->hEvent);
    }
}
