// STATUS: 93.8% only helper arg reg differs: original callee takes ecx+stack arg cdecl cleanup; ours eax+stack
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned, void*);
extern unsigned g_tls;
extern int g_x;
struct Dbg { int a; };
static __declspec(noinline) void SetName(Dbg* d, int n) { g_x = d->a + n; }
struct Task {
    virtual int v0();
    virtual int Run();
    int name;
    int pad[2];
    Dbg* dbg;
};
// FUNCTION: 0047aae0
int __stdcall Thread_RunTaskWithTls(Task* t)
{
    TlsSetValue(g_tls, t);
    SetName(t->dbg, t->name);
    int r = t->Run();
    TlsSetValue(g_tls, 0);
    return r;
}

