// STATUS: MATCH
// FUNCTION: 009d9c70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls the same virtual function of all input devices and returns 1 (from its place in the table: starts the watching by the monitor).
// NAME: Wwise::StreamMgr_StartMonitoring_009d9c70

struct TaskObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void Execute();
};

struct TaskArray {
    TaskObj** pBegin;
    TaskObj** pEnd;
};

extern TaskArray g_aTasks;

int __cdecl RunAllTasks() {
    for (unsigned int i = 0; i < (unsigned int)(g_aTasks.pEnd - g_aTasks.pBegin); ++i) {
        g_aTasks.pBegin[i]->Execute();
    }
    return 1;
}
