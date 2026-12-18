// FUNCTION: 009d9c70
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
