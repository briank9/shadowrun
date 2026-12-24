// STATUS: MATCH
// DOES: [Menus] Runs the menus for one frame: logos and movies, lobby, state shown to friends, at most 60 frames per second.
// NAME: ShellState_Update
// Application frame tick. The final player status updates copy temporary user identifiers.
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Damped { int pad[12]; double t; void Update(); };   // Update = 0x487da0
extern Damped* g_damped0;     // 0x126deec
extern Damped* g_damped1;     // 0x1279928
extern unsigned long g_tlsIndex;
extern volatile long g_workerCount;
extern void* g_workerEvent;
extern _CRITICAL_SECTION g_workerCS;

struct Worker {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16();
  virtual void Stop(int t);
};

struct HandleEntry { Worker* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Worker* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Worker* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(const __int64& counter);
extern char NameBase_vftable;                 // 0xf0afd4
extern char UserId_vftable;                   // 0xf0afe0
struct Name { char c[0x40]; };
struct NameBase {
  void* vptr;
  Name name;
};
struct IdBase { union { __int64 al; struct { int lo, hi; }; }; };
struct UserId : NameBase, IdBase {
  UserId() {
    vptr = &NameBase_vftable;
    name.c[0] = 0;
    vptr = &UserId_vftable;
    lo = 0; hi = 0x80000000;
  }
  UserId(const UserId& o) { Init(&o, o); }
  void Init(const IdBase* i, const NameBase& n) {
    al = i->al;
    vptr = &NameBase_vftable;
    name = n.name;
    vptr = &UserId_vftable;
  }
};

inline double Now() { return Math_ScaleInt64ToFloat(w_QueryPerformanceCounter()); }
struct Slots {
    char pad0[0x38];
    UserId ids[4];
    bool Active(int*);               // 0x6303a0
};
extern Slots* g_slots;               // 0x1279fd8
struct Party { bool GetFlagAF8(); }; // 0x63d190
extern Party g_party;                // 0x1940160
extern int g_partyState;             // 0x19401c8
extern bool g_override;              // 0x1942c0c
struct Status {
    char pad0[0x14];
    int mode;
    void Update(const UserId&, const int&);  // 0x639470
};
extern Status* g_status;             // 0x153cb1c

struct Application;
void FrameEvent(Application*);       // 0x7cd170
struct EventQueue { void Push(void (*)(Application*), Application*); };   // 0x4802d0
struct Events { char pad[0x1c]; EventQueue queue; };
struct Manager { char pad[0x40]; Events* events; };
extern Manager* g_manager;           // 0x1279050
extern bool g_queued;                // 0x1957b8c
extern bool g_enabled, g_ready, g_test; // 0x11e1ac8 - 0x11e1aca
struct Video { unsigned Count(); };  // 0x731870
extern Video* g_video;               // 0x1943528
struct Shell { bool GetTestState(); }; // 0x4142d0
extern Shell* g_shell;               // 0x11b63d8
bool Global_IsNotSet();              // 0x474e10

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Connection {
    V4(a) V4(b) V4(c) virtual void v12();
    virtual bool IsClosing();
    virtual bool IsOpening();
};
extern Connection* g_connection;     // 0x1268d44
struct Network {
    void OnClose();                  // 0x67c180
    void OnOpen();                   // 0x67c1a0
};
extern Network* g_network;           // 0x1278c34
struct AudioBus { void ReleaseChannels(); };
extern AudioBus g_bus;               // 0x1953dcc

#pragma pack(push, 4)
struct Application {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    V4(g) V4(h) V4(i) V4(j) V4(k) V4(l)
    virtual void v48(); virtual void v49();
    virtual void Update();            // +0xc8

    char pad4[0x28 - 4];
    unsigned hWorker;
    char pad2c[0x150 - 0x2c];
    int state;
    char pad154[0x1d4 - 0x154];
    float countdown;
    bool showDialog;
    char pad1d9[0x268 - 0x1d9];
    double previous;
    void UpdateFrameStats();          // 0x70d540
    void Accumulate(float);           // 0x4cac00
    void TickByState();               // 0x787840
    void TickAndSendHive();           // 0x74e2c0
    void FinishFrame();               // 0x74ba70
    void Tick();
};
#pragma pack(pop)
#undef V4

// FUNCTION: 007cd430
void Application::Tick()
{
    bool request = !state && !g_queued && Global_IsNotSet();
    Video* video = g_video;
    bool ready = (g_enabled && video->Count() > 205) || g_ready;
    if (request && ready) {
        Events* events = g_manager->events;
        g_queued = true;
        events->queue.Push(FrameEvent, this);
    }
    int current = state;
    if (current && g_queued) g_queued = false;
    if (!showDialog && current && Global_IsNotSet() && g_shell && g_enabled && g_test && g_ready)
        g_shell->GetTestState();

    TlsGetValue(g_tlsIndex);
    g_damped0->Update();
    g_damped1->Update();
    {
        NetLock lock;
        Network* network = g_network;
        Connection* c = g_connection;
        if (c) {
            if (c->IsClosing()) network->OnClose();
            else if (c->IsOpening()) network->OnOpen();
        }
    }
    double start = Now();
    double now = g_damped1->t;
    float delta = (float)(now - previous);
    UpdateFrameStats();
    Accumulate(delta);
    g_bus.ReleaseChannels();
    InterlockedDecrement(&g_workerCount);
    do {
        WaitForSingleObject(g_workerEvent, 0xffffffff);
    } while (g_workerCount > 0);
    {
        ScopedLock lock(&g_workerCS);
        Resolve(&g_HandleTable[hWorker & 0xffff], hWorker)->Stop(-1);
    }
    TickByState();
    TickAndSendHive();
    Update();

    double end = Now();
    double remaining = 0.016666 - (end - start);
    if (remaining > 0.0)
        Sleep((unsigned long)(remaining * 1000.0));
    previous = now;
    if (delta < 1.0f) countdown -= delta;

    {
        NetLock lock;
        Status* status = g_status;
        if (status && status->mode == 9) {
            for (int i = 0; i < 4; ++i) {
                if (g_slots->Active(&i)) {
                    int mode = 3;
                    if (g_partyState == 7 && !g_party.GetFlagAF8()) mode = 8;
                    if (g_override) mode = 9;
                    UserId id(g_slots->ids[i]);
                    status->Update(id, mode);
                }
            }
        }
    }
    FinishFrame();
}
