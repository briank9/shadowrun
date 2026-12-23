// STATUS: MATCH
// DOES: [Network] Runs one application frame: updates timers, players and searches, advances the online session and its start countdown, then sleeps to hold about 60 frames per second.
// The align(64) pointer only sets the frame alignment; the *Locals structs keep the original frame order.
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

struct __declspec(align(8)) HandleEntry { Worker* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Worker* Resolve(HandleEntry* p, const unsigned& h) {
  HandleEntry* q = p;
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
  UserId() {}
    void Clear() {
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
    char pad0[0xc];
    int count;
    char pad10[0x10];
    unsigned capacity;
    char pad24[0x14];
    UserId ids[4];
    char pad178[0x2d0-0x178];
    int current;
    bool Active(int*);                                 // 0x6303a0
};
extern Slots* g_slots;
struct Status {
    char pad0[0x10]; bool busy;
    int mode;
    void Update(const UserId&, const int&);             // 0x639470
};
extern Status* g_status;
extern bool g_override;
struct AudioBus { void ReleaseChannels(); };
extern AudioBus g_bus;
struct Timer { double Seconds(); };                    // 0x671f90
extern Timer* g_timer;

struct Bitstream {
    char pad[0x38];
    Bitstream(int, int, int);                           // 0x65e170
    ~Bitstream();                                       // 0x65df80
    void Begin(int);                                    // 0x65cd70
    void End();                                         // 0x65d140
    void Write(struct Snapshot*);                       // 0x952880
};
struct Snapshot {
    char pad[0x60];
    void Construct();                                        // 0x7313c0
    bool Capture();                                    // 0x9526e0
    void Dirty();                                      // 0x951b70
    void PushConfig();                                 // 0x951b90
};
struct Key {
    int lo, hi;
    bool operator!=(const Key& b) const { return lo != b.lo || hi != b.hi; }
};
extern Key g_invalid;
struct SessionState {
    int state, phase;
    bool active;
    float remaining;
    Key id;
    char pad18[0x10];
    bool changed;
    char pad29[0xc9-0x29];
    bool pending;
};
namespace Netlib {
struct DyconetClient { virtual ~DyconetClient(); virtual void v1(); virtual bool Ready(); };
struct User { virtual ~User(); };
}
namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
    char pad4[0x1b1 - 4];
    bool local;
    char pad1b2[0xb28 - 0x1b2];
    unsigned flags;
    bool Flag(unsigned n) { return (flags >> n) & 1; }
    void Send1(int); void Send2(int); void Send3(int); void Send4(int);
    void Request(int);                                 // 0x69ee00
    bool Finished();                                   // 0x69e480
    void Build(int);                                    // 0x69ecb0
};
struct GameUser : Netlib::User {
    char pad4[0x58 - 4]; UserId id;
    char pada8[0x1d4 - 0xa8]; int slot;
    char pad1d8[0x1f1 - 0x1d8]; bool marked;
};
}
using PCNetwork::GameClient;
using PCNetwork::GameUser;
struct ClientNode { char pad[0xb8]; Netlib::DyconetClient* object; ClientNode* next; };
struct UserNode { char pad[0x50]; Netlib::User* object; UserNode* next; };
struct Clients { char pad0[0xbc]; ClientNode* head; int padc0; ClientNode end; };
struct Users { char pad0[0x54]; UserNode* head; int pad58[2]; UserNode end; };
struct Moniker { char data[0x50]; Moniker(const Moniker*); }; // 0x429fd0
struct LocalUser { char pad0[8]; Moniker name; };
extern LocalUser* g_users[4];
void* CreateIdentifier(const UserId*, int);            // 0x72d5c0
struct Session {
    SessionState* State();                             // 0x680cd0
    bool Host();                                       // 0x63d190
    void Send(Bitstream*);                             // 0x63d070
    void AuthorizeRecord(const int*);                   // 0x68b060
    Clients* GetClients();                             // 0x641a80
    Users* GetUsers();                                 // 0x63d950
    void Authorize(void*);                             // 0x64b460
    bool AllReady();                                   // 0x685eb0
    void SetCountdown(int, float);                      // 0x68b0a0
    bool Empty();                                      // 0x682cf0
    void AuthorizeSlot(const int*);                     // 0x68b080
    bool Contains(const Moniker*);                      // 0x680c90
    GameUser* Find(const Moniker*);                     // 0x680ca0
};
extern Session g_session;
extern int g_netMode, g_sessionType, g_config, g_role;
extern bool g_reset, g_offline;
extern GameClient* g_client;
extern void* g_service;
bool CanProceed();                                     // 0x711be0
struct QuickMatch { bool active; void Update(); };
struct Search { bool active; void Update(); };
extern QuickMatch g_quick;
extern Search g_search;
struct Quad { int v[4]; };
static const Quad g_noKey = {{0, 0, 0, 0}};   // 0xf621b4
struct Filter { Quad q; int c; void Clear() { q = g_noKey; c = 0; } };
struct Text { char pad[0x10]; bool IsBlank(); };
struct Network {
    char pad[4]; bool active;
    bool HasEntries();                                 // 0x679db0
    void Start(void*, const Filter&);                   // 0x679b40
    void SetName(Text*);                               // 0x67bcd0
    void Count();                                      // 0x679b30
};
extern Network* g_network;
extern char g_enum, g_nextState;
extern float g_lastUpdate;
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#pragma pack(push,4)
struct Application {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i)
    virtual void Begin(); virtual void v37(); virtual void Changed(const Key&); virtual void v39();
    V4(j) virtual void v44(); virtual void SetState(void*); virtual void v46(); virtual void Notify();
    virtual void v48(); virtual void v49(); virtual void Update();
    char pad4[0x28-4]; unsigned hWorker;
    char pad2c[0xd4-0x2c]; void* state; void* target;
    char paddc[0x19c-0xdc]; float delay;
    char pad1a0[0xc]; Text name;
    bool countdown; float seconds;
    char pad1c4[2]; bool changed;
    char pad1c7[5]; int type;
    char pad1d0[0x1c]; int mode;
    char pad1f0[0x268-0x1f0]; double previous;
    void UpdateTransforms(double);                       // 0x72d130
    void UpdateFrameStats();                            // 0x70d540
    void TickByState();                                 // 0x787840
    void TickConnection();                              // 0x74d5d0
    void UpdateRemotePlayers();                          // 0x74fc00
    void TickAndSendHive();                              // 0x74e2c0
    void Reset();                                       // 0x70d690
    void Accumulate(float);                             // 0x4cac00
    void FinishFrame();                                 // 0x74ba70
    void Tick();
};
#pragma pack(pop)
#undef V4

// Large locals in their original frame order.
struct BigLocals {
    Snapshot snapshot;
    int unused;
    Filter filter;
    UserId id;
    BigLocals() {}
};
// Small locals in their original frame order.
struct SmallLocals { double now; int unused; int record; };
inline LocalUser* LocalPlayer() { int i = g_slots->current; return g_users[i]; }
// FUNCTION: 00788200
void Application::Tick()
{
    BigLocals big;
    SmallLocals sm;
    g_damped0->Update();
    g_damped1->Update();
    __int64 startCount = w_QueryPerformanceCounter();
    double start = Math_ScaleInt64ToFloat(startCount);
    sm.now = g_damped1->t;
    float delta = (float)(sm.now - previous);
    TlsGetValue(g_tlsIndex);
    InterlockedDecrement(&g_workerCount);
    do {
        WaitForSingleObject(g_workerEvent, 0xffffffff);
    } while (g_workerCount > 0);
    UpdateTransforms(g_timer->Seconds());
    UpdateFrameStats();
    Begin();
    Key change = g_invalid;
    TickByState();
    TickConnection();
    UpdateRemotePlayers();
    TickAndSendHive();
    int next = mode;
    {
        NetLock lock;
        if (g_quick.active) g_quick.Update();
        if (g_search.active) g_search.Update();
        countdown = false;
        seconds = 0.0f;
        if (g_netMode) {
            switch (g_netMode) {
            case 7: next = 2; break;
            case 1: next = 5; break;
            case 5: case 6: next = 5; break;
            case 2: case 3: case 4: next = 3; break;
            case 0: next = 4; break;
            }
        }
        if (g_netMode == 7 && (g_role == 0 || g_role == 1)) {
            SessionState* info = g_session.State();
            countdown = info->active;
            seconds = info->remaining;
            if (info->changed) {
                Key id = info->id;
                if (id != g_invalid) {
                    change = id;
                    info->changed = false;
                }
            }
            if (g_session.Host()) {
                if (g_netMode && g_sessionType == 1) {
                    Snapshot& snapshot = big.snapshot;
                    snapshot.Construct();
                    Bitstream stream(0x200, 0, 0);
                    if (snapshot.Capture()) {
                        snapshot.Dirty();
                        if (!g_config) snapshot.PushConfig();
                        stream.Begin(0);
                        stream.Write(&snapshot);
                        stream.End();
                        g_session.Send(&stream);
                    }
                }
                if (info->phase) {
                    sm.record = 0;
                    g_session.AuthorizeRecord(&sm.record);
                }
                Clients* clients = g_session.GetClients();
                for (ClientNode* iter = clients->head; iter != &clients->end;) {
                    GameClient* client = dynamic_cast<GameClient*>(iter->object);
                    iter = iter->next;
                    if (client->Flag(1)) client->Send1(0);
                    if (client->Flag(2)) client->Send2(0);
                    if (client->Flag(3)) client->Send3(0);
                    if (client->Flag(4)) client->Send4(0);
                }
                Users* users = g_session.GetUsers();
                for (UserNode* iter = users->head; iter != &users->end;) {
                    GameUser* user = dynamic_cast<GameUser*>(iter->object);
                    iter = iter->next;
                    if (user->marked) g_session.Authorize(CreateIdentifier(&user->id, 0));
                }
                if (g_role != 1 && g_session.AllReady()) {
                    if (g_reset) {
                        g_session.SetCountdown(0, 0.0f);
                        if (target == state && g_service && CanProceed()) SetState(&g_nextState);
                    } else if (info->active) {
                        float left = info->remaining - delta;
                        if (left <= 0.0f) {
                            if (target == state && g_service && CanProceed() && !info->pending) {
                                g_session.SetCountdown(0, 0.0f);
                                SetState(&g_nextState);
                            }
                        } else g_session.SetCountdown(1, left);
                    }
                }
            }
            GameClient* client = g_client;
            if (client) {
                if (client->Flag(3)) client->Request(0);
                if (client->Finished() && !g_session.Empty() && !client->Ready()) client->Build(1);
                if (client->local) {
                    if (!g_session.State()->state) {
                        int slot = 1;
                        g_session.AuthorizeSlot(&slot);
                    }
                } else {
                    LocalUser* local = LocalPlayer();
                    Moniker player(&local->name);
                    if (g_session.Contains(&player) && !g_offline) {
                        GameUser* user = g_session.Find(&player);
                        if (CanProceed() && !info->pending && user->slot != (int)0x80000000 &&
                            client->Ready() && !client->Flag(2) && (info->phase == 1 || info->phase == 2) &&
                            target == state && g_service)
                            SetState(&g_nextState);
                    }
                }
            }
        }
        Network* __restrict net = g_network;
        if (!g_netMode || g_offline) {
            if (g_status->busy) next = 5;
            else {
                if (mode != 4) Reset();
                next = 4;
                if (!type && !net->HasEntries()) {
                    Filter& filter = big.filter;
                    filter.Clear();
                    if (!net->active) {
                        net->Start(&g_enum, filter);
                        if (!name.IsBlank()) net->SetName(&name);
                        net->Count();
                    }
                }
            }
        }
        if (next != mode) mode = next;
        if (type == 1 && g_slots->capacity >= 4 && g_slots->count < 1) Notify();
    }
    if (change != g_invalid) Changed(change);
    if (sm.now - g_lastUpdate > 2.0) {
        float stamp = (float)sm.now;
        changed = true;
        g_lastUpdate = stamp;
    }
    Accumulate(delta);
    g_bus.ReleaseChannels();
    {
        ScopedLock lock(&g_workerCS);
        __declspec(align(64)) Worker* worker = Resolve(&g_HandleTable[hWorker & 0xffff], hWorker);
        worker->Stop(-1);
    }
    Update();
    {
        NetLock lock;
        if (g_netMode && g_session.Host()) {
            delay -= delta;
            if (delay <= 0.0f) delay = 0.5f;
        }
        Status* status = g_status;
        if (status->mode == 9) {
            for (int i = 0; i < 4; ++i) {
                if (g_slots->Active(&i)) {
                    int value = 6;
                    if (g_netMode == 7 && g_sessionType == 3) value = 7;
                    if (g_override) value = 9;
                    UserId& id = big.id;
                    const UserId& from = g_slots->ids[i];
                    id.Init(&from, from);
                    status->Update(id, value);
                }
            }
        }
    }
    FinishFrame();
    __int64 endCount = w_QueryPerformanceCounter();
    double end = Math_ScaleInt64ToFloat(endCount);
    double remaining = 0.016666 - (end - start);
    if (remaining > 0.0)
        Sleep((unsigned long)(remaining * 1000.0));
    previous = sm.now;
}
