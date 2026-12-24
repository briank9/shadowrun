// STATUS: MATCH
// DOES: [App] Runs the timing of one frame of a match: slows the clock when the network lags, looks for speed cheats, moves players and objects on and goes to the end of the match.
// NAME: GameState_UpdateTime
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

void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560
struct LockGuard {
  LockGuard() { Network_EnterLock(); }
  ~LockGuard() { Network_CheckLockHoldTime(); }
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);

struct Clock {
  char pad0[0x14];
  unsigned count;
  char pad18[0x30 - 0x18];
  double time, rate, delta;
  void Update();
};
extern Clock* g_clock;
extern Clock* g_real;
extern bool g_rateChanged;
extern unsigned long g_tlsIndex;
extern volatile long g_workerCount;
extern void* g_workerEvent;
__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(const __int64& counter);
struct Timer { double Seconds(); };
extern Timer* g_timer;

struct Obj { void Update(float real, float game); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  Obj* Get();
};

struct Controller {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual void Update(float real, float game);
};
struct ControllerHandle { unsigned h; Controller* Get(); };
struct Tree { bool IsAncestorOf(Tree*); };
extern Tree* g_root;
struct Player {
  int pad0[2];
  Tree* tree;
  char padC[0x2e0 - 0xc];
  ControllerHandle controller;
  Handle object;
};
struct Slot { int index; Slot(int i) : index(i) {} };
struct Players {
  char pad0[0x134];
  int tick;
  Player* Get(const Slot&);
};
extern Players* g_players;
struct Record { int pad, type; };
struct Session {
  char pad0[0x68];
  int state;
  struct Tick { int stamp, extra; };
  Tick GetTickStamp();
  Record* GetRecord();
  bool GetFlagAF8();
};
extern Session g_session;
struct NetState { void GetPairOrDefault(); };
extern NetState g_netState;
extern int g_mode;
struct AudioBus { void ReleaseChannels(); };
extern AudioBus g_bus;
struct State {
  char pad0[0xa8];
  int type;
  char padAC[0xe0 - 0xac];
  bool ready;
};
extern State* g_state;
extern int g_postGameState;
void Blend_DecayChannelTimers(int i, float dt);

__forceinline void WaitForWorkers() {
  do {
    WaitForSingleObject(g_workerEvent, 0xffffffff);
  } while (g_workerCount > 0);
}

#pragma pack(push, 4)
struct GameState {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c();
  virtual void RequestState(int*);
  virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void FinishUpdate();
  char pad4[0x1c - 4];
  int count;
  char pad20[0x60 - 0x20];
  int channelCount;
  char pad64[0xd4 - 0x64];
  int first, last;
  char padDC[0x220 - 0xdc];
  int frame;
  int pad224[2];
  volatile int pending;
  int pad230[2];
  volatile int workers;
  char pad23c[0x268 - 0x23c];
  double previous;
  char pad270[0x4dc - 0x270];
  float duration;

  bool CheckClientLagGate();
  void CheckSpeedHack();
  void UpdatePlayerTransforms(double seconds);
  void UpdateFrameStats();
  void CounterLeave();
  void Notify();
  void Pulse();
  void Accumulate(float real);
  void RunWithFlag(float value);
  void ProcessPendingVoice();
  float FalloffOver75(double ms);
  void Frame_UpdateTimeTrack(bool controllers, bool objects);
};

#pragma pack(pop)

// FUNCTION: 0074c950
void GameState::Frame_UpdateTimeTrack(bool controllers, bool objects)
{
  double start = Math_ScaleInt64ToFloat(w_QueryPerformanceCounter());
  ++frame;
  if (CheckClientLagGate()) {
    g_rateChanged = true;
    g_clock->rate = 0.001f;
  } else if (g_rateChanged) {
    g_rateChanged = false;
    g_clock->rate = 1.0;
  }
  g_clock->Update();
  g_real->Update();
  Players* players = g_players;
  bool online, blocked;
  {
    LockGuard lock;
    g_netState.GetPairOrDefault();
    online = g_session.state == 7;
    blocked = g_mode != 0 && g_mode != 1;
    if (online) {
      players->tick = g_session.GetTickStamp().stamp;
      static LogSlot* s_time;
      LogSlot* p = s_time;
      if (!p) {
        CritSect_EnterAddRef();
        p = s_time;
        if (!p) {
          static LogSlot slot(0, "timetrack");
          p = &slot;
          s_time = p;
        }
        CritSection_ReleaseRef();
      }
      if (p->Enabled()) Log_PrintFormatted(p, "%d", players->tick);
    }
  }
  double now = g_clock->time;
  float real = (float)g_real->delta;
  float game = (float)g_clock->delta;
  CheckSpeedHack();
  UpdatePlayerTransforms(g_timer->Seconds());
  UpdateFrameStats();
  TlsGetValue(g_tlsIndex);
  if (online && !blocked) {
    if (g_clock->count <= 0 && workers >= 2) {
      for (int i = 0; i < channelCount; ++i)
        Blend_DecayChannelTimers(i, game);
      CounterLeave();
      WaitForWorkers();
      Notify();
      if (controllers) {
        Accumulate(real);
        g_bus.ReleaseChannels();
        for (int i = 0; i < 4; ++i) {
          Player* p = players->Get(Slot(i));
          if (p && p->tree->IsAncestorOf(g_root))
            p->controller.Get()->Update(real, game);
        }
        FinishUpdate();
      }
      if (objects) {
        for (int i = 0; i < 4; ++i) {
          Player* p = players->Get(Slot(i));
          if (p && p->tree->IsAncestorOf(g_root)) {
            const unsigned& h = p->object.h;
            Resolve(&g_HandleTable[h & 0xffff], h)->Update(real, game);
          }
        }
      }
      Pulse();
    } else {
      InterlockedDecrement(&g_workerCount);
      WaitForWorkers();
      if (controllers) {
        Accumulate(real);
        g_bus.ReleaseChannels();
        for (int i = 0; i < 4; ++i) {
          Player* p = players->Get(Slot(i));
          if (p && p->tree->IsAncestorOf(g_root))
            p->controller.Get()->Update(real, game);
        }
        FinishUpdate();
      }
      if (objects) {
        for (int i = 0; i < 4; ++i) {
          Player* p = players->Get(Slot(i));
          if (p && p->tree->IsAncestorOf(g_root)) {
            Obj* object = p->object.Get();
            object->Update(real, game);
          }
        }
      }
    }
    if (count <= 0) RunWithFlag(100000.0f);
    ProcessPendingVoice();
  } else {
    CounterLeave();
    WaitForWorkers();
    Notify();
    Pulse();
  }

  {
    LockGuard lock;
    State* state = g_state;
    bool done = false;
    if (g_session.state == 7) {
      int type = g_session.GetRecord()->type;
      if (type == 0) done = true;
      if (state->type == 9 && (type != 2 || g_session.GetFlagAF8()) && state->ready)
        done = true;
    } else done = true;
    if (!pending && done && last == first) {
      static LogSlot* s_app;
      LogSlot* p = s_app;
      if (!p) {
        CritSect_EnterAddRef();
        p = s_app;
        if (!p) {
          static LogSlot slot(0, "applicationstate");
          p = &slot;
          s_app = p;
        }
        CritSection_ReleaseRef();
      }
      if (p->Enabled())
        Log_PrintFormatted(p, "Requesting s_postGameState from %s at line:%d", ".\\GameState.cpp", 0x57a);
      RequestState(&g_postGameState);
    }
  }
  previous = now;
  double end = Math_ScaleInt64ToFloat(w_QueryPerformanceCounter());
  duration = FalloffOver75((end - start) * 1000.0);
}
