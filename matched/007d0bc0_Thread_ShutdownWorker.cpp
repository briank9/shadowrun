// STATUS: MATCH
// DOES: [Loading] Runs the safe state for one frame.
// NAME: SafeState_Update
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

struct Damped { int pad[16]; double t; void Update(); };   // Update = 0x487da0
extern Damped* g_damped0;     // 0x126deec
extern Damped* g_damped1;     // 0x1279928
struct NetState { void GetPair(); };   // 0x632670
extern NetState g_netState;   // 0x127a040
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
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Thread {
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
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31();
  virtual void Finish();          // slot 0x32 (+0xc8)
  int pad_4[9];
  unsigned hWorker;               // +0x28
  void Accumulate(float t);       // 0x4cac00
  void Shutdown();
};

// FUNCTION: 007d0bc0
void Thread::Shutdown() {
  g_damped0->Update();
  g_damped1->Update();
  {
    NetLock lock;
    g_netState.GetPair();
  }
  TlsGetValue(g_tlsIndex);
  InterlockedDecrement(&g_workerCount);
  do {
    WaitForSingleObject(g_workerEvent, 0xffffffff);
  } while (g_workerCount > 0);
  {
    ScopedLock lock(&g_workerCS);
    Resolve(&g_HandleTable[hWorker & 0xffff], hWorker)->Stop(-1);
  }
  Accumulate((float)g_damped0->t);
  Finish();
}
