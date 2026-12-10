// STATUS: 99.5% only the uid temp slot differs ([esp+0x14] shared with the WS vs original [esp+0x18] shared with the handle entry)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
void __cdecl Log_Lock(void);                     // 0x471d60
void __cdecl Log_Unlock(void);                   // 0x471d80

struct LogCfg {
    char pad_0[9];
    bool on9, onA, onB;                          // +9..+0xb
    char pad_c[0x6c - 0xc];
    int level;                                   // +0x6c
};
struct LogObj {
    LogCfg* cfg;                                 // +0
    int level;                                   // +4
    LogObj(int a, const char* n);                // 0x473140
    bool Enabled() { return (cfg->on9 || cfg->onA || cfg->onB) && level >= cfg->level; }
};
void __cdecl Log_Printf(LogObj* p, const char* fmt, ...);   // 0x472900

extern LogObj* g_bindLog;                        // 0x1957a78

__forceinline LogObj* BindLog()
{
    LogObj* p = g_bindLog;
    if (p == 0) {
        Log_Lock();
        p = g_bindLog;
        if (p == 0) {
            static LogObj s(1, "humanPlayer:bind");
            p = &s;
            g_bindLog = p;
        }
        Log_Unlock();
    }
    return p;
}

struct WS {
    char* s;
    WS(const char* p);                           // 0x467320
    ~WS() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};
extern char DAT_00f0d35c[];

struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual int Detach();   // +0xd4
};
struct Registry {
    void Replace(Target* e, WS* s);              // 0x004b8060
};
extern Registry* DAT_01277b18;

__forceinline void Rebind(Target* t) {
    WS s(DAT_00f0d35c);
    DAT_01277b18->Replace(t, &s);
}
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Target* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Id {
    virtual int Build();
    char name[0x40];
    const char* Name() { if (name[0] == 0) Build(); return name; }
};

struct Msg { int pad_0; unsigned short uid; };

__forceinline unsigned short Uid(Msg* const& m) { return m->uid; }

namespace sr {
struct srPlayer {
    virtual void vf00();
    char pad_4[0xc];
    Id id;                                       // +0x10
    char pad_54[0x60 - 0x54];
    Id userId;                                   // +0x60
    char pad_a4[0x118 - 0xa4];
    unsigned h;                                  // +0x118
    void vf2C(Msg* m);                           // 0x77cb60
};
struct humanPlayer : srPlayer {
    void vf2C(Msg* m);
    __forceinline void LogRemove(LogObj* p, const unsigned short& uid) {
        Log_Printf(p, "remove bind %s %s biped UID#%d", id.Name(), userId.Name(), uid);
    }
};

// FUNCTION: 007c4290
void humanPlayer::vf2C(Msg* m)
{
    Msg* const& rm = m;
    LogObj* p = BindLog();
    if (p->cfg->on9 || p->cfg->onA || p->cfg->onB) {
        int lv = p->cfg->level;
        if (p->level >= lv)
        {
        unsigned short uid = rm->uid;
        Log_Printf(p, "remove bind %s %s biped UID#%d", id.Name(), userId.Name(), uid);
        }
    }
    srPlayer::vf2C(m);
    Target* t = Resolve(&g_HandleTable[h & 0xffff], h);
    if (t) {
        t->Detach();
        {
            WS s(DAT_00f0d35c);
            DAT_01277b18->Replace(t, &s);
        }
        h = 0;
    }
}
}
