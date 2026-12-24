// STATUS: MATCH
// DOES: [Network] Signs a user in on this machine and notes his name and whether he may play online.
// NAME: Netlib::UserManager::SignIn
// Under the net lock: set up player slot *pIdx (state, id from src+0x48, 64-byte blob, local flag via XNet ordinal), fire callback, create overlapped event once.
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};
void Audio_Update_6320c0();
extern "C" void* __cdecl w_memset(void* p, int v, unsigned n);       // 0x636b80
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* sa, int manual, int initial, const char* name);
int __stdcall Ordinal_5265(unsigned idx, int what, unsigned long* out);
int __stdcall Ordinal_5274(unsigned idx, int what, int z, void* ov);

struct Id { unsigned __int64 v; };
struct SrcBase { char pad[0x48]; };
struct Src : SrcBase, Id {};

struct Slot {
  int f0;
  char busy;          // +4
  char pad[0x43];
  Id id;              // +0x48
  void Set(const Src* s) { const Id* p = s; id = *p; busy = 0; }
};
struct Blob { int d[16]; };
struct XOv { int a, b, c; void* hEvent; int d, e, f; };

struct AudioObj {
  char pad_0[1];
  char used[4];            // +0x1
  bool local[4]; char pad_9[3];          // +0x5
  int count;               // +0xc
  int active;              // +0x10
  char fired;              // +0x14
  char pad_15[3];
  void (*cb)();            // +0x18
  char pad_1c[8];
  int state[5];            // +0x24
  Slot slots[4];           // +0x38
  Blob blobs[4];           // +0x178
  char pad_278[0x2e8 - 0x278];
  char evInit;             // +0x2e8
  XOv ov;                  // +0x2ec
  void Init(const unsigned* pIdx, int st, Src* src, const Blob* data, unsigned long isLocal);
};

template<class T> inline T Tn(T x){ return x ? x : x; }
// FUNCTION: 00630620
void AudioObj::Init(const unsigned* pIdx, int st, Src* src, const Blob* data, unsigned long isLocal)
{
  NetLock lock;
  state[Tn(*pIdx)] = st;
  Slot* s = &slots[Tn(*pIdx)];
  const Id* id = src;
  s->id = *id;
  s->busy = 0;
  blobs[Tn(*pIdx)] = *data;
  char l = (char)isLocal;
  used[Tn(*pIdx)] = 0;
  local[Tn(*pIdx)] = !l;
  if (!l) {
    if (Ordinal_5265(Tn(*pIdx), 0xfe, &isLocal) == 0) {
      bool b = isLocal == 1;
      used[Tn(*pIdx)] = b;
      local[Tn(*pIdx)] = b;
    }
  }
  if (state[Tn(*pIdx)] == 2) {
    active++;
    if (!fired && cb) {
      cb();
      fired = 1;
    }
  }
  count++;
  if (!evInit) {
    w_memset(&ov, 0, 0x1c);
    ov.hEvent = CreateEventA(0, 0, 0, 0);
    Ordinal_5274(Tn(*pIdx), 0x33, 0, &ov);
    evInit = 1;
  }
  Audio_Update_6320c0();
}
