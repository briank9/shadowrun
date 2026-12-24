// STATUS: MATCH
// DOES: [Game modes] Runs the time after a match for one frame and returns to the menus when it is over.
// NAME: PostGameState_Update
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  volatile int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

extern LogSlot* g_appLog;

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

__forceinline Worker* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Worker* o = q->obj; unsigned t = q->tag;
  struct Snapshot {
    Worker* volatile obj;
    volatile unsigned tag;
  };
  Snapshot e;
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
struct Client {
  char pad_0[0xb28];
  unsigned flags;
  bool IsReady() const { return (flags >> 3) & 1; }
  void CreateHiveTransactionRequest(int);
};
struct Record { int pad, type; };
struct Session {
  bool GetFlagAF8();
  Record* GetRecord();
  void AuthorizeRecordType(const int& type);
};
struct AudioBus { void ReleaseChannels(); };
extern AudioBus g_bus;
extern Session g_session;
extern Client* g_client;
extern int g_state;
extern int g_mpShellState;

#pragma pack(push, 4)
struct PostGameState {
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
  int pad_4[9];
  unsigned hWorker;               // +0x28
  char pad_2c[0xd4 - 0x2c];
  int first, last;
  char pad_dc[0x19c - 0xdc];
  float countdown;
  char pad_1a0[0x268 - 0x1a0];
  double previous;
  void UpdateFrameStats();        // 0x70d540
  void TickByState();             // 0x787840
  void UpdateConnection();        // 0x74d5d0
  void UpdateRemotePlayers();     // 0x74fc00
  void Accumulate(float t);       // 0x4cac00
  void Frame_UpdateTimingAndDispatch();
};

#pragma pack(pop)
template<class T> __forceinline volatile T& VOL_(T& x) { return (volatile T&)x; }
// FUNCTION: 007d0400
void PostGameState::Frame_UpdateTimingAndDispatch()
{
  g_damped0->Update();
  g_damped1->Update();
  double start = Math_ScaleInt64ToFloat(w_QueryPerformanceCounter());
  double now = g_damped1->t;
  float delta = (float)(now - previous);
  UpdateFrameStats();
  TickByState();
  UpdateConnection();
  UpdateRemotePlayers();
  {
    NetLock lock;
    if (g_state == 7) {
      if (g_client && g_client->IsReady())
        g_client->CreateHiveTransactionRequest(0);
      if (g_session.GetFlagAF8() && g_session.GetRecord()->type != 3)
        g_session.AuthorizeRecordType(3);
    }
  }
  Accumulate(delta);
  g_bus.ReleaseChannels();
  TlsGetValue(g_tlsIndex);
  InterlockedDecrement(&g_workerCount);
  do {
    WaitForSingleObject(g_workerEvent, 0xffffffff);
  } while (g_workerCount > 0);
  {
    ScopedLock lock(&g_workerCS);
    Resolve(&g_HandleTable[hWorker & 0xffff], hWorker)->Stop(-1);
  }
  {
    NetLock lock;
    if (g_state != 0 && g_session.GetFlagAF8()) {
      countdown -= delta;
      if (countdown <= 0.0f)
        countdown = 0.5f;
    }
  }
  double end = Math_ScaleInt64ToFloat(w_QueryPerformanceCounter());
  double remaining = 0.016666 - (end - start);
  if (remaining > 0.0)
    Sleep((unsigned long)(remaining * 1000.0));
  VOL_(previous) = now;
  if (last == first) {
    LogSlot* p = g_appLog;
    if (!p) {
      CritSect_EnterAddRef();
      p = g_appLog;
      if (!p) {
        static LogSlot slot(0, "applicationstate");
        p = &slot;
        g_appLog = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "Requesting s_mpShellState from %s at line:%d", ".\\PostGameState.cpp", 0x102);
    RequestState(&g_mpShellState);
  }
}
