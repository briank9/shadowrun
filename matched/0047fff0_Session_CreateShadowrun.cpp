// STATUS: MATCH
// DOES: [Debug] Stops the event log and uploads its content.
// NAME: EventLog::Stop

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                   // 0x11e86d8

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS(const WS& o) : s(o.s) { AddRef(); }
    void AddRef() const { if (s) { long* refs = Rc(); InterlockedIncrement(refs); } }
    ~WS() { if (s != 0) { long r = InterlockedDecrement((long volatile*)(s - 4)); if (r == 0) Mem_FreeOrRelease(s - 4, g_heap); } }
};

struct CritSec {
    void Enter();                                      // 0x658720
    void Leave();                                      // 0x6586e0
};

struct SessionCfg {
    void* f0;
    WS name;
    CritSec cs;
    char p0c[0x50 - 0x0c];
    int f50;
    bool f54;
};
extern SessionCfg* g_sessionCfg;                       // 0x1268e54

struct ISession {
    void** vt;
};
typedef void (__thiscall *PV)(ISession*);
typedef void (__thiscall *PVI)(ISession*, int);
typedef int (__thiscall *PCreate)(ISession*, const char*, void*, int, const char*, int, int);
extern ISession* g_sessionMgr;                         // 0x1268d44

// FUNCTION: 0047fff0
void Session_CreateShadowrun()
{
    g_sessionCfg->cs.Enter();
    g_sessionCfg->f54 = false;
    ISession* s = g_sessionMgr;
    if (s != 0) {
        WS name(g_sessionCfg->name);
        SessionCfg* c = g_sessionCfg;
        int sz = c->f50;
        void* d = c->f0;
        const char* n = name.s;
        int h = ((PCreate)s->vt[0x4c / 4])(s, "Shadowrun", d, sz, n, 0, 0);
        if (h != 0) {
            ((PV)s->vt[0x30 / 4])(s);
            ((PV)s->vt[0x18 / 4])(s);
            ((PV)s->vt[0x2c / 4])(s);
            ((PVI)s->vt[0x24 / 4])(s, 0x1f400);
            ((PVI)s->vt[0x10 / 4])(s, h);
        }
    }
    g_sessionCfg->cs.Leave();
}
