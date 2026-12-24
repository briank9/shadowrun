// STATUS: MATCH
// DOES: [Weapons] Starts to reload a weapon when that is possible, with its reload effect.
// NAME: sr::Weapon::StartReload
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340
struct Ent { char pad_0[0x478]; Pair team; };
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Order;
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Send(int a, Order* b, Order* c, int d, int e, int f, int g, int h, int i);
  char pad_4[0xfc];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, int m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);       // 0x71e280
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct Diff { bool HasPendingDiff(); };            // 0x862d30
struct DiffRef { Diff* Get(); int d; };            // 0x88f0b0
struct Busy { bool IsBusyOrPending(); };           // 0x7a96f0
struct BusyRef { Busy* Get(); int d; };            // 0x71ea70

struct Order {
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
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36();
  virtual void SetState(int s, int b);             // +0xdc
  char pad_4[0x18];
  unsigned handle;                                 // +0x1c
  char pad_20[0x78 - 0x20];
  int state;                                       // +0x78
  char pad_7c[0x440 - 0x7c];
  DiffRef diff;                                    // +0x440
  char pad_444[8];
  BusyRef busy;                                    // +0x44c
  Kind GetKind();                                  // 0x611c90
  void Reset();                                    // 0x88cf00
  bool Submit();
};

// FUNCTION: 00891b20
bool Order::Submit() {
  Ent* e = Resolve(&g_HandleTable[handle & 0xffff], handle);
  int s = state;
  bool ok = false;
  if (s != 7) {
    Diff* d = diff.Get();
    if (d && d->HasPendingDiff()) ok = true;
  }
  if (!ok) return false;
  Reset();
  Pair* team = &e->team;
  if (!(*team == g_NoTeam)) {
    Busy* b = busy.Get();
    if (b && !b->IsBusyOrPending()) {
      OrderFormsrEvent* ev = new OrderFormsrEvent(*team, GetKind(), 3, 0, 0, 0, 0, Order_Callback);
      ev->Send(0, this, this, 0, 0, 0, 0, 1, 0);
      ev->Post();
    }
  }
  SetState(7, 0);
  return true;
}
