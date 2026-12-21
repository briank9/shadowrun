// STATUS: 99.5% only spill slots of list/world and the Handle struct differ (orig asc: gap4c,session,value,this,list,world)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                     // 0x11e86d8
struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() throw() {}
};
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    int Lvl() const { return cfg->level; } bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_gameCh;   // 0x19540b8

struct Id128 { unsigned __int64 a, b; };
extern LogChannel* g_playerCh; // 0x19540a4

struct Key {
    unsigned lo, hi;
    bool operator!=(const Key& k) const { return lo != k.lo || hi != k.hi; }
};
extern Key g_defaultKey; // 0x1277b08
struct Obj { char pad[0x178]; Key key; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                       // 0x11e8cf0
struct Hnd {
  unsigned h;
  __forceinline Obj* Get(volatile HandleEntry& e) const {
    volatile HandleEntry* q = &g_handleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
  }
};
struct Obj378 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();   // +0x1c
};
extern Obj378* g_resource; // 0x1959e38
extern void* g_ctx; // 0x1959e3c
Obj378* IO_ConstructStreamAndCall(Key*, ErrorLog*, int, void*); // 0x46e420

struct Lock { void Flush(); }; // 0x5f3800
struct Handle { int id; Handle() {} Handle(int); }; // 0x4e8df0
inline void* operator new(unsigned int, void* p) { return p; }
struct Class { bool IsA(Class* cls); }; // 0x488ca0
extern Class* g_class; // 0x1957a30
struct Entity {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void Reset(const Handle& h); // 0x8c
    int f4;
    Class* cls;
    char padC[0x128-0xc];
    int f128;
};
struct EntityMgr { char pad[0x9c]; int cache; };
extern EntityMgr* g_entityMgr; // 0x1279074
struct Iter {
    int* cache;
    int pos;
    void Init(); // 0x480c70
    Entity* Next(); // 0x480de0
    void Advance(); // 0x480d20
    Iter() {}
    Iter(int* c) : cache(c), pos(0) { Init(); }
};
struct Config { char pad[0x8c]; int phase; float time; };
struct Game {
    char pad[0x68];
    int state;
    Config* GetSub(); // 0x680cd0
};
extern Game g_game; // 0x193e520
struct Player {
    char pad[0x128];
    int f128;
    char pad12c[0x224-0x12c];
    const wchar_t* name;
    const wchar_t* Name() const { return name; }
    char pad228[0x3a0-0x228];
    int f3a0;
    int GetA() const { return f3a0; } int GetB() const { return f128; }
};
struct List {
    int Count(); // 0x4808c0
    Player* Get(int); // 0x480a20
};
struct Team { char pad[0x1c]; List players; List* GetList() { return &players; } };
struct SessionInfo { char pad[0xb0]; const char* tag; const char* GetTag() const { return tag; } };
struct World { char pad[0x140]; SessionInfo* info; };
extern World* g_world; // 0x1277b7c
struct Encoded { const wchar_t* Decode(); }; // 0x4ea990
struct Session {
    char pad[0x3c];
    Encoded name;
    char pad3d[0xc8-0x3d];
    int fc8;
    int GetC() const { return fc8; }
};
extern Session* g_session; // 0x127905c

namespace gaia {
struct gaiaGameType {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual Id128 GetId();        // +0x64
    char pad4[0x68-4];
    bool f68;
    char pad69[0xc6-0x69];
    bool fc6;
    char padc7[0xe2-0xc7];
    bool fe2;
    char pade3[0x20c-0xe3];
    Lock* lock;
    Hnd hdl;
    Team* GetTeam(int); // 0x4e70e0
    void SetClientPhase(int, double, int, int); // 0x51e730
    virtual void vf25(); // 0x592060
};
}

namespace sr {
struct srGameType : gaia::gaiaGameType {
    char pad214[0x368-0x214];
    Key key;
    char pad370[8];
    Obj378* f378;
    virtual void vf25();
};

struct L2 { int d0; Handle value; L2() {} };
struct L0 { int i; int team; L0() {} };
struct Locals {
    Key resource;                 // 0x24
    union { HandleEntry e; int count; };  // 0x2c
    Iter it;                      // 0x34
    Locals() {}
};

// FUNCTION: 0075a5b0
void srGameType::vf25()
{
    L0 K; Locals L; L2 M;
    fe2 = false;
    if (f68) {
        new (&L.it) Iter(&g_entityMgr->cache);
        __declspec(align(64)) Entity* e;
        while ((e = L.it.Next()) != 0) {
            L.it.Advance();
            if (e->cls->IsA(g_class) && e->f128)
                { new (&M.value) Handle(0); e->Reset(M.value); }
        }
    }
    lock->Flush();
    fc6 = false;
    L.resource = key;
    Key overrideKey = hdl.Get((volatile HandleEntry&)L.e)->key;
    if (overrideKey != g_defaultKey)
        L.resource = overrideKey;
    if (L.resource != g_defaultKey) {
        if (g_resource)
            g_resource->Release();
        ErrorLog log;
        f378 = IO_ConstructStreamAndCall(&L.resource, &log, 4, g_ctx);
        if (log.count)
            f378 = 0;
    }
    gaia::gaiaGameType::vf25();
    if (g_game.state == 7) {
        Config* cfg = g_game.GetSub();
        SetClientPhase(J_(cfg->phase), cfg->time, 0, 0);
    }
    Id128 id = GetId();
    LogChannel* ch = g_gameCh;
    if (!ch) {
        LogLock();
        ch = g_gameCh;
        if (!ch) {
            static LogChannel gameStart(1, "srm:gamestart");
            ch = &gameStart;
            g_gameCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "%0I64x%0I64x", id.a, id.b);
    World* world = g_world;
    if (!world->info) return;
    Session* session = g_session;
    if (!session) return;
    for (K.team = 0; K.team < 2; ++K.team) {
        List* list = GetTeam(K.team)->GetList();
        L.count = list->Count();
        for (K.i = 0; K.i < L.count; ++K.i) {
            Player* player = list->Get(K.i);
            LogChannel* pc = g_playerCh;
            if (!pc) {
                LogLock();
                pc = g_playerCh;
                if (!pc) {
                    static LogChannel playerAdded(1, "srm:playeradded");
                    pc = &playerAdded;
                    g_playerCh = pc;
                }
                LogUnlock();
            }
            if (pc->Enabled())
                Log_FormatMessage(pc, "%0I64x%0I64x,%S,%S,%d,%d,%d,%s", id.a, id.b,
                    player->Name(), session->name.Decode(), player->GetA(), session->GetC(),
                    player->GetB(), world->info->GetTag());
        }
    }
}
}
