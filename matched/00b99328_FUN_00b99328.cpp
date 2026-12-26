// STATUS: MATCH
// FLAGS: /O1 /Gy /MD
// DOES: [UI] Carries out all waiting orders of a list under its lock and empties it; each order calls one of four functions of its target.
// NAME: XuiCommandQueue_Run

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern void __stdcall FreeCmd(void* p);

struct Target {
    virtual void __stdcall vf00();
    virtual void __stdcall vf04();
    virtual void __stdcall vf08();
    virtual void __stdcall vf0c();
    virtual void __stdcall vf10();
};

struct Cmd {
    Target* m_target;
    int m_type;
};

struct Queue {
    char m_pad00[4];
    Cmd** m_items;
    int m_count;
    char m_pad0c[4];
    char m_cs[24];

    void clear();
    void dispatch();
};

// FUNCTION: 00b99328
void Queue::dispatch() {
    EnterCriticalSection(m_cs);
    for (int i = 0; i < m_count; ++i) {
        Cmd* cmd = m_items[i];
        switch (cmd->m_type) {
            case 0: cmd->m_target->vf10(); break;
            case 1: cmd->m_target->vf00(); break;
            case 2: cmd->m_target->vf0c(); break;
            case 3: cmd->m_target->vf08(); break;
        }
        FreeCmd(cmd);
    }
    clear();
    LeaveCriticalSection(m_cs);
}
