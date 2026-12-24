// STATUS: MATCH
// DOES: [Files] Loads an object from a file and waits until it is created.
// NAME: ObjectLoad_LoadAndWait
struct Job;
struct RefPtr {
    unsigned h;
    ~RefPtr();
};
struct RunCtx {
    int result;
    int a;
    int b;
    int c;
    bool done;
};
RefPtr Job_Create(int prio, int (*fn)(Job*), void* ctx, int x, int y);
void Sched_Submit(int queue, RefPtr* job);
bool Tls_IsEntryRegistered(float f);

int RunCtx_Thunk(Job* j);

// FUNCTION: 0046e4e0
int Thread_RunAndWait(int queue, int c, int a, int b)
{
    RunCtx ctx;
    ctx.a = a;
    ctx.b = b;
    ctx.result = 0;
    ctx.c = c;
    ctx.done = false;
    {
        RefPtr job = Job_Create(0x7e, RunCtx_Thunk, &ctx, 0, 0);
        Sched_Submit(queue, &job);
    }
    while (!ctx.done)
        Tls_IsEntryRegistered(1.0f);
    return ctx.result;
}
