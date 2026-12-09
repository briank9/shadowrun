// STATUS: 90.1% copy of sister 0087f7d0; same dead end: Make() vcall arg-load vs vptr-load scheduling, then register choice in the tail (helper/volatile/void* variants no better)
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
extern void* g_evHeap;                             // 0x1942e4c

struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340
struct Mat { int m[12]; };

struct Ent { char pad_0[0xb8]; Pair team; };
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

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int t);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_evHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct Info { char pad_0[0x90]; Mat mat; };
struct Ref { Info* Get(); int d; };                // 0x4ce200

struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25();
  virtual int Make(Target* a, Target* b, int c, int d, int e, int f, int g, int h);   // +0x98
  char pad_4[0x5c];
  Ref ref;                                         // +0x60
  char pad_64[0x1c];
  int color;                                       // +0x80
  char pad_84[0x87c];
  int val900;                                      // +0x900
  Kind GetKind();                                  // 0x611c90
};

struct TRef { Target* Get(); int d; };            // 0x71ea70

struct Resurrection {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual int v14();
  char pad_4[0x18];
  unsigned handle;                                 // +0x1c
  char pad_20[0x18];
  TRef target;                                     // +0x38
  void Wrap(int n);                                // 0x87e730
  void vf23(int arg);
};

// FUNCTION: 0087f640
void Resurrection::vf23(int arg) {
  Ent* e = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Pair* team = &e->team;
  if (!(*team == g_NoTeam)) {
    Target* p = target.Get();
    Wrap(2);
    Info* info = p->ref.Get();
    const Mat& m = info->mat;
    OrderFormsrEvent* ev = new OrderFormsrEvent(*team, p->GetKind(), 3, 0, m, 0, 0, Order_Callback);
    ev->SetTarget(p->Make(p, p, 0, 0, 0, 0, arg, 0));
    ev->color = p->color;
    ev->Post();
    p->val900 = v14();
  }
}
