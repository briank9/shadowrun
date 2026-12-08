// STATUS: 85.3% only the lock-release g_Game+0x130 address calc differs (orig mov eax,[g]; lea ecx,[eax+0x130]) - LTCG shape
struct Sync { void Enter(); void Leave(); };
struct Mgr { char pad_0[0x130]; Sync sync; };
extern Mgr* g_mgr;
struct Lock {
  Lock() { g_mgr->sync.Enter(); }
  ~Lock() { g_mgr->sync.Leave(); }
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
