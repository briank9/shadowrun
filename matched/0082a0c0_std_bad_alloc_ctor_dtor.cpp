// STATUS: MATCH
// DOES: [Effects] Starts the effect of a mission script action at a place in the world.
// NAME: sr::Action_Effect::StartAtPlace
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                                // 0x1942e4c

struct Pair { int a, b; };
struct Kind { int v; };
void __cdecl Entity_CloneFromTemplate();           // 0x7fc340
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& src) {
    x = src.x; y = src.y; z = src.z;
    return *this;
  }
};
struct __declspec(align(16)) Mat {
  Vec3 a, b, c, pos;
  Mat& operator=(const Mat& src) {
    a = src.a; b = src.b; c = src.c; pos = src.pos;
    return *this;
  }
};
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  __declspec(align(8)) volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag, b = hh;
  return a == b ? e.obj : 0;
}
struct Color { int v; Color(int); };
struct Source { char pad[0x70]; unsigned handle; };
struct Game { char pad[0x9c]; unsigned handle; };
extern Game* g_game;
struct Name { Mat Compute(Obj*) const; };

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Send(Obj*, int, int, int, int, int, int, int, int);
  char pad_4[0x14];
  void* owner;                                     // +0x18
  void (__cdecl* done)();                          // +0x1c
  char pad_20[0x4c];
  int srcId;                                       // +0x6c
  char pad_70[0x14];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const int& kind, int n, int a, const Mat* m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

void __cdecl OnFormDone();                         // 0x829f40

struct Owner {
  char pad[0x54];
  Source* source;
  Pair team;
  int pad60;
  Name name;
  char pad65[0x99 - 0x65];
  bool started;
  OrderFormsrEvent* ev;
  void Start();
};

// FUNCTION: 0082a0c0
void Owner::Start() {
  unsigned* src = &source->handle;
  Mat m;
  m = name.Compute(Resolve(&g_HandleTable[*src & 0xffff], *src));
  OrderFormsrEvent* e = new OrderFormsrEvent(team, 3, 3, 0, &m, 0, 0, Entity_CloneFromTemplate);
  unsigned* h = &g_game->handle;
  Obj* obj = Resolve(&g_HandleTable[*h & 0xffff], *h);
  e->Send(obj, 0, 0, 0, 0, 0, 0, 1, 0);
  Color color(0xfe);
  e->color = color.v;
  e->done = OnFormDone;
  e->owner = this;
  e->Post();
  ev = e;
  started = true;
}
