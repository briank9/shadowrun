// STATUS: 12.3% partial (NOFILE -> 12.3%; 3 versions tested: 9.7%, 8.4%, 12.3%)
// FUNCTION: 0x009da950
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Mgr9da {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual int vc(int a, int b, void** c);
    virtual int v10();
};
extern Mgr9da* g_195b450;
void Cmd_QueueAndSignal(int code);
struct CbObj9da {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14();
    virtual void v18(void* p1, void* p2);
    virtual void v1c(int a, void* p, bool b);
    char pad[0x88 - 4];
    unsigned int flags;
};
void __cdecl Callback_RunAndNotify(CbObj9da* obj) {
    char buf1[4]; int pair[2]; char buf2[4]; void* out2 = buf2;
    obj->v18(&obj, buf1);
    bool ok = false;
    if (obj->flags & 4) {
        ok = (g_195b450->v10() == 0x2d);
    } else {
        int r = g_195b450->vc(pair[0], pair[1], &out2);
        ok = (r == 0x2d || r == 0x11);
    }
    if (!ok) Cmd_QueueAndSignal(0x3f3);
    obj->v1c(pair[1], buf1, ok);
}
