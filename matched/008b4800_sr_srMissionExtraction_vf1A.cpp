// STATUS: 90.3% frame layout: original has 12 dead bytes at the bottom of the frame (all esp offsets 8 off); throw path copies a named bad_alloc (needed to grow the frame) and EH state 1 vs 0
// sr::srMissionExtraction::vf1A: for both teams, when the team's extraction object is gone, no order is pending
// and the team id pair is set, creates an OrderFormsrEvent at the team's extraction point; then clears the
// handles whose objects reached state 6.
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
extern void* g_heap;                               // 0x1942e4c

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Mat34 { float r[9]; Vec3 pos; };
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
extern float g_Zero;                               // 0xf1b18c
extern float g_One;                                // 0xf1b190
struct Color { int v; Color(int c); };             // 0x4e8df0

void __cdecl Entity_CloneFromTemplate();           // 0x7fc340
void __cdecl Extraction_EventDone();               // 0x8b4700

struct Target {
  char pad_0[0x78];
  int state;                                       // +0x78
  void Notify();                                   // 0x6a4cf0
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Target* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Game { char pad_0[0x9c]; unsigned h; };
extern Game* g_Game;                               // 0x12790c4

namespace sr { struct srMissionExtraction; }

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetId(Target* t, int a, int b, int c, int d, int e, int f, int g, int h);
  char pad_4[0x14];
  sr::srMissionExtraction* owner;                  // +0x18
  void (__cdecl* done)();                          // +0x1c
  char pad_20[0x64];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(Pair* team, const int& kind, int n, int a, Mat34* m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static __forceinline void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) { std::bad_alloc e; throw e; }
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

namespace sr {
struct srMissionExtraction {
  char pad_0[0x210];
  Pair team2[2];                                   // +0x210
  char pad_220[0x10];
  unsigned obj[2];                                 // +0x230
  unsigned obj2[2];                                // +0x238
  unsigned misc[2];                                // +0x240
  OrderFormsrEvent* order[2];                      // +0x248
  OrderFormsrEvent* order2[2];                     // +0x250
  char pad_258[8];
  Vec3 point[2];                                   // +0x260
  void vf1A(int unused);
};

// FUNCTION: 008b4800
void srMissionExtraction::vf1A(int unused) {
  for (int i = 0; i < 2; i++) {
    if (ResolveMid(&g_HandleTable[obj2[i] & 0xffff], obj2[i]) == 0 && order2[i] == 0 && !(team2[i] == g_NoTeam)) {
      Mat34 m;
      m.r[0] = g_One;  m.r[1] = g_Zero; m.r[2] = g_Zero;
      m.r[3] = g_Zero; m.r[4] = g_One;  m.r[5] = g_Zero;
      m.r[6] = g_Zero; m.r[7] = g_Zero; m.r[8] = g_One;
      Vec3* pt = &point[i];
      m.pos.x = pt->x; m.pos.y = pt->y; m.pos.z = pt->z;
      order2[i] = new OrderFormsrEvent(&team2[i], 3, 3, 0, &m, 0, 0, Entity_CloneFromTemplate);
      unsigned* ph = &g_Game->h;
      order2[i]->SetId(ResolvePre(&g_HandleTable[*ph & 0xffff], *ph), 0, 0, 0, 0, 0, 0, 1, 0);
      Color c(0xfe);
      order2[i]->color = c.v;
      order2[i]->done = Extraction_EventDone;
      order2[i]->owner = this;
      order2[i]->Post();
    }
  }
  for (int k = 0; k < 2; k++) {
    Target* t = ResolveMid(&g_HandleTable[obj[k] & 0xffff], obj[k]);
    if (t != 0 && t->state == 6) { t->Notify(); obj[k] = 0; }
    t = ResolveMid(&g_HandleTable[misc[k] & 0xffff], misc[k]);
    if (t != 0 && t->state == 6) { t->Notify(); misc[k] = 0; }
  }
}
}
