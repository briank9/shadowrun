// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098eb20
// STATUS: 97.9% improved from 91.7%: load int sz = ai.size; before cmd->b = c; (cl 13.10 /O2 /Gy)
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
struct Cmd {
    int type;
    int seq;
    int a;
    int b;
    int c;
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
extern int g_seq;
void Msg_PostEvent4(int a, int b, int c) {
    AllocInfo ai;
    ai.PollAlloc(0xf8);
    Cmd* cmd = ai.cmd;
    if (cmd) {
        cmd->type = 4;
        cmd->seq = g_seq;
        cmd->a = a;
        cmd->c = b;
        int sz = ai.size;
        cmd->b = c;
        Mgr* m = g_mgr;
        m->m_queue.AdvanceAlloc(cmd, sz);
        SetEvent(m->hEvent);
    }
}
