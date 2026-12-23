// STATUS: MATCH
// DOES: [Game] Under the world lock, tells the table entry's receiver that this object's state changed, once per pending flag.
// NOTE: __assume(m != 0) in the lock guard is a no-code knob.
struct Sync { void Enter(); void Leave(); };
struct Mgr { char pad_0[0x130]; Sync sync; };
extern Mgr* g_mgr;
__forceinline Sync* GetWorldLock(Mgr* m) { return &m->sync; }
struct Lock {
  Lock() { g_mgr->sync.Enter(); }
  ~Lock() { Mgr* m = g_mgr; __assume(m != 0); GetWorldLock(m)->Leave(); }
};

struct Target {
  char pad_0[4];
  unsigned short id;
};

struct Hnd { unsigned h; Target* Get(); };

typedef void (__thiscall* SendFn)(void* self, Mgr* m, int code, unsigned short id);
struct Receiver {
  void** vt;
  void MarkDirtyOnce();
  void ReleaseOptionalHandle();
  void ClearSubHandleFlag();
  void InitOnceFlag();
};

static __forceinline void Notify(Receiver* r, Mgr* m, int code, unsigned short id) {
  ((SendFn)r->vt[16])(r, m, code, id);
}

struct Table { int x; Receiver* GetEntry(); };

struct Obj {
  char pad_0[4];
  unsigned short id;
  char pad_6[0xa0 - 6];
  Table table;
  char pad_a4[0x422 - 0xa4];
  bool pending;
  char pad_423[0x44c - 0x423];
  Hnd target;
  void SendStateChangeMessage();
};

// FUNCTION: 0088e080
void Obj::SendStateChangeMessage() {
  if (pending) {
    Receiver* r = table.GetEntry();
    if (r != 0) {
      Lock lock;
      Mgr* m = g_mgr;
      Target* t = target.Get();
      if (t != 0) {
        r->MarkDirtyOnce();
        r->ReleaseOptionalHandle();
        Notify(r, m, 0x1f, t->id);
      } else {
        r->ClearSubHandleFlag();
        r->InitOnceFlag();
        Notify(r, m, 0xe, id);
      }
      pending = false;
    }
  }
}
