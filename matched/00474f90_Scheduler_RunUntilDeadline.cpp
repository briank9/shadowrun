// STATUS: MATCH
// DOES: [Files] Handles the waiting requests of a queue until the allowed time is over.
// NAME: IO::RequestQueue::ProcessFor

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Item {
  virtual void v0();
  virtual int Key();
};

struct Msg {
  int pad[2];
  Item* item;   // +8
};

struct RefPtr {
  Msg* p;
  RefPtr();
  ~RefPtr();
  RefPtr& operator=(const RefPtr& o);
};

struct Handler {
  void Process(RefPtr* r);
};

struct Registry {
  int pad;
  _CRITICAL_SECTION cs;   // +4
  Handler* Find(int key);
};
extern Registry* g_registry;

struct Timer {
  double Now();
};
extern Timer* g_timer;

struct MsgQueue {
  _CRITICAL_SECTION cs;
  RefPtr Pop();
};

struct Scheduler {
  int pad;
  MsgQueue q;   // +4
  bool RunUntilDeadline(float dt);
};

// FUNCTION: 00474f90
bool Scheduler::RunUntilDeadline(float dt)
{
  ScopedLock lock(&q.cs);
  RefPtr r;
  double deadline = g_timer->Now() + dt;
  while ((r = q.Pop()).p != 0) {
    LeaveCriticalSection(&q.cs);
    Item* it = r.p->item;
    Handler* h;
    {
      ScopedLock l2(&g_registry->cs);
      h = g_registry->Find(it->Key());
    }
    h->Process(&r);
    EnterCriticalSection(&q.cs);
    r = RefPtr();
    if (g_timer->Now() >= deadline) break;
  }
  return r.p != 0;
}
