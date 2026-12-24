// STATUS: MATCH
// DOES: [Loading] Runs loading and the match for one frame: network, objects and clock; reports this machine as ready, starts the match and goes on to the end of it.
// NAME: LoadingState_Update
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Threshold() const { return f6c; }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Threshold();
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

extern LogSlot *g_timeLog, *g_postLog, *g_shellLog;
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);


void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Damped {
    char pad0[0x14];
    unsigned count;
    char pad18[0x18];
    double t, last, dt;
    double Time() const { return t; }
    double Delta() const { return dt; }
    void Update();
};
extern Damped* g_damped0;     // 0x126deec
extern Damped* g_damped1;     // 0x1279928
extern unsigned long g_tlsIndex;
extern volatile long g_workerCount;
extern void* g_workerEvent;

__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(const __int64& counter);
struct Timer { double Seconds(); };
extern Timer* g_timer;
bool Global_IsNotSet();
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  unsigned hh = h;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct __declspec(align(16)) Mat { float m[12]; };
struct Angles {
    float x, y, z;
    Angles(const Mat&);
    Angles& operator=(const Angles& a) { x = a.x; y = a.y; z = a.z; return *this; }
};
struct View {
    char pad0[0x7c];
    Angles angles;
    char pad88[8];
    Angles previous;
    float dx, dy;
    void Update(float, float);
};
struct Actor {
    V16(a) V16(b) virtual void c(); virtual void d(); virtual void e();
    virtual Mat GetMatrix();
};
struct ObjectManager { void SwitchIdEntries(Actor*); };
extern ObjectManager* g_objects;
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_playerType;
struct Player {
    V16(a) V16(b) V16(c) V4(d) V4(e) V4(f)
    virtual void g(); virtual void h();
    virtual bool IsReady();
    int pad4;
    Type* type;
    char padC[0x11c - 0xc];
    unsigned actorHandle;
    char pad120[0x2e4 - 0x120];
    unsigned viewHandle;
    char pad2e8[0x548 - 0x2e8];
    bool loaded;
};
struct UserKey { unsigned data[2]; };
struct LocalUser { int pad[2]; UserKey key; };
extern LocalUser* g_localUsers[4];
struct GameUser { char pad0[0x1f1]; bool spectator; };
struct Tick { int value, high; Tick(const Tick&); };
struct Players {
    V16(a) V4(b) V4(c) virtual void d();
    virtual void Advance(double);
    int pad4;
    _CRITICAL_SECTION cs;
    char pad20[0x88 - 0x20];
    int outstanding;
    char pad8c[0x10d - 0x8c];
    bool active;
    char pad10e[0x134 - 0x10e];
    int tick;
    Player* Find(const UserKey&);
    Player* At(const int&);
    void EndSession();
};
extern Players* g_players;
struct Mode { bool active; };
struct Game {
    V16(a) V16(b) V16(c) V16(d) V4(e) V4(f) virtual void g();
    virtual void Check(Mode);
    char pad4[0x5a - 4];
    bool loaded;
    char pad5b[0xa8 - 0x5b];
    int state;
    char padac[0xe0 - 0xac];
    bool finished;
};
extern Game* g_game;
namespace Netlib {
class DyconetClient {
public:
    virtual void v0(); virtual void v1();
    virtual bool Active();
};
}
namespace PCNetwork {
class GameClient : public Netlib::DyconetClient {
public:
    char pad4[0x1b0 - 4];
    bool local, host;
    char pad1b2[0xb28 - 0x1b2];
    unsigned flags;
    bool Flag(unsigned bit) const { return (flags >> bit) & 1; }
    void SetLoaded(bool);
    void SetReady(bool);
};
}
using PCNetwork::GameClient;
struct ClientNode {
    char pad0[0xb8];
    Netlib::DyconetClient* client;
    ClientNode* next;
};
struct ClientList { ClientNode root; int padC0; ClientNode tail; };
struct Record { int state, type; };
struct Session {
    bool GetFlagAF8();
    bool HasUser(const UserKey&);
    GameUser* GetUser(const UserKey&);
    Tick GetTick();
    Record* GetRecord();
    ClientList* GetClients();
};
struct NetState { void Update(); };
extern Session g_session;
extern NetState g_netState;
extern int g_state;
extern GameClient* g_client;
extern int g_postGameState, g_playState, g_mpShellState;

#pragma pack(push, 4)
struct LoadingState {
    V16(a) V16(b) V4(c) V4(d) V4(e) virtual void f();
    virtual void RequestState(int*);
    char pad4[0x1c - 4];
    int count;
    char pad20[0xd4 - 0x20];
    int first, last;
    char paddc[0x1e8 - 0xdc];
    bool skipUsers;
    char pad1e9[0x220 - 0x1e9];
    int frames;
    char pad224[0x238 - 0x224];
    volatile int stage;
    int Stage() const { return stage; }
    char pad23c[8];
    bool timed;
    double started;
    bool waiting;
    char pad251[7];
    double waitStart;
    char pad260[8];
    double previous;
    char pad270[0x4dc - 0x270];
    float rate;
    void UpdateFrameStats();
    void TickByState();
    void UpdateConnection();
    void UpdateRemotePlayers();
    void UpdateTransforms(double);
    void RunWithFlag(float);
    void ProcessVoice();
    void EndUpdate();
    float Falloff(double);
    void Net_HandleConnectionEvent();
};

#pragma pack(pop)

// FUNCTION: 007ce070
void LoadingState::Net_HandleConnectionEvent()
{
    TickByState();
    UpdateConnection();
    UpdateRemotePlayers();
    GameUser* users[4];
    Player* players[4];
    bool skip = false;
    int loaded = 0;
    int n = 0;
    int actors = 0;
    int spectators = 0;
    Players* pool = g_players;
    {
        NetLock lock;
        if (g_state == 7 && g_session.GetFlagAF8() && skipUsers) {
            skip = true;
        } else {
            for (unsigned i = 0; !skip && i < 4; ++i) {
                LocalUser* user = g_localUsers[i];
                users[n] = 0;
                players[n] = 0;
                if (user) {
                    if (g_state == 7 && g_session.HasUser(user->key)) {
                        users[n] = g_session.GetUser(user->key);
                        players[n] = pool->Find(user->key);
                    }
                    ++n;
                }
            }
        }
        for (int i = 0; i < n; ++i) {
            Player* p = players[i];
            bool valid = false;
            bool ready = false;
            if (p) {
                if (p->loaded) ++loaded;
                if (ResolveMid(&g_HandleTable[p->actorHandle & 0xffff], p->actorHandle)) valid = true;
                if (p->IsReady()) ready = true;
            }
            if (users[i]) {
                if (valid) ++actors;
                else if (users[i]->spectator && ready) ++spectators;
            }
        }
    }
    bool allLoaded = !skip && loaded == n;
    double start = Math_ScaleInt64ToFloat(w_QueryPerformanceCounter());
    ++frames;
    g_damped0->Update();
    g_damped1->Update();
    Players* scene = g_players;
    bool connected;
    {
        NetLock lock;
        g_netState.Update();
        connected = g_state == 7;
        if (connected) {
            int* __restrict dest = &scene->tick;
            *dest = g_session.GetTick().value;
            LogSlot* p = g_timeLog;
            if (!p) {
              CritSect_EnterAddRef();
              p = g_timeLog;
              if (!p) {
                static LogSlot slot(0, "timetrack");
                p = &slot;
                g_timeLog = p;
              }
              CritSection_ReleaseRef();
            }
            if (p->Enabled())
              Log_PrintFormatted(p, "%d", scene->tick);
        }
    }
    double now = g_damped0->Time();
    float dt = (float)g_damped1->Delta();
    float gameDt = (float)g_damped0->Delta();
    UpdateTransforms(g_timer->Seconds());
    UpdateFrameStats();
    TlsGetValue(g_tlsIndex);
    InterlockedDecrement(&g_workerCount);
    do {
        WaitForSingleObject(g_workerEvent, 0xffffffff);
    } while (g_workerCount > 0);

    if (connected) {
        if (allLoaded) {
            for (int i = 0; i < 4; ++i) {
                int slot = i;
                Player* p = scene->At(slot);
                if (p && p->type->IsAncestorOf(g_playerType)) {
                    View* view = (View*)Resolve(&g_HandleTable[p->viewHandle & 0xffff], p->viewHandle);
                    view->Update(dt, gameDt);
                }
            }
        }
        if (g_damped0->count <= 0 && Stage() >= 2) scene->Advance(g_damped0->Time());
        if (count <= 0) RunWithFlag(0.02f);
        if (Stage() >= 2) ProcessVoice();
    }
    {
        NetLock lock;
        Game* game = g_game;
        bool done = false;
        if (g_state == 7) {
            int type = g_session.GetRecord()->type;
            if (!type) done = true;
            if (game->state == 9 && (type != 2 || g_session.GetFlagAF8()) && game->finished)
                done = true;
        } else done = true;
        if (done && last == first) {
            if (scene->active) scene->EndSession();
            LogSlot* p = g_postLog;
            if (!p) {
              CritSect_EnterAddRef();
              p = g_postLog;
              if (!p) {
                static LogSlot slot(0, "applicationstate");
                p = &slot;
                g_postLog = p;
              }
              CritSection_ReleaseRef();
            }
            if (p->Enabled())
              Log_PrintFormatted(p, "Requesting s_postGameState from %s at line:%d", ".\\LoadingState.cpp", 0x414);
            RequestState(&g_postGameState);
        }
    }
    previous = now;
    EndUpdate();
    double end = Math_ScaleInt64ToFloat(w_QueryPerformanceCounter());
    rate = Falloff((end - start) * 1000.0);
    double time = g_timer->Seconds();
    if (Global_IsNotSet()) {
        if (!timed) {
            started = time;
            timed = true;
        }
    } else timed = false;

    NetLock lock;
    if (g_state == 7) {
        GameClient* client = g_client;
        Record* record = g_session.GetRecord();
        if (skip && client->Flag(2) && !client->Flag(4)) client->SetLoaded(true);
        if (client->Flag(4) && timed && time - started > 0.5 && loaded == n &&
            spectators + actors == n && !client->Flag(1))
            client->SetReady(true);

        Game* game = g_game;
        bool ready = false;
        if (!game->loaded) {
            Mode mode = {g_players->active};
            game->Check(mode);
        }
        if (!game->loaded) ready = false;
        else if (client->Flag(1)) ready = true;
        if (!client->host) {
            if (record->state != 3) ready = false;
        } else {
            if (ready) {
                ClientList* list = g_session.GetClients();
                ClientNode* node = list->root.next;
                while (node != &list->tail) {
                    GameClient* other = dynamic_cast<GameClient*>(node->client);
                    node = node->next;
                    if (!other->local && other->Active() && !other->Flag(1)) {
                        ready = false;
                        if (!waiting) {
                            waitStart = time;
                            waiting = true;
                        } else if (time - waitStart > 10.0) ready = true;
                        break;
                    }
                }
            } else waiting = false;
            EnterCriticalSection(&pool->cs);
            bool empty = pool->outstanding == 0;
            LeaveCriticalSection(&pool->cs);
            if (!empty) ready = false;
        }
        if (last == first) {
            if (ready) {
                for (int i = 0; i < n; ++i) {
                    Player* p = players[i];
                    Actor* actor = (Actor*)ResolveMid(&g_HandleTable[p->actorHandle & 0xffff], p->actorHandle);
                    if (actor) {
                        g_objects->SwitchIdEntries(actor);
                        View* view = (View*)Resolve(&g_HandleTable[p->viewHandle & 0xffff], p->viewHandle);
                        if (view) {
                            Angles angles(actor->GetMatrix());
                            view->angles = angles;
                            view->previous = angles;
                            view->dx = 0.0f;
                            view->dy = 0.0f;
                        }
                    }
                }
                RequestState(&g_playState);
            } else {
                int type = g_session.GetRecord()->type;
                if (type != 1 && type != 2 && last == first) {
                    LogSlot* p = g_shellLog;
                    if (!p) {
                      CritSect_EnterAddRef();
                      p = g_shellLog;
                      if (!p) {
                        static LogSlot slot(0, "applicationstate");
                        p = &slot;
                        g_shellLog = p;
                      }
                      CritSection_ReleaseRef();
                    }
                    if (p->Enabled())
                      Log_PrintFormatted(p, "Requesting s_mpShellState from %s at line:%d", ".\\LoadingState.cpp", 0x4dc);
                    RequestState(&g_mpShellState);
                }
            }
        }
    }
}
