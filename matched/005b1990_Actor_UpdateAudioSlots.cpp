// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Checks which of the noted objects are inside or outside an area and tells whether the condition holds.
// NAME: gaia::Condition_IsWithin::CheckObjects
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Entry {
  float a, b, c;
  unsigned handle;
  Entry& operator=(const Entry& o) { a = o.a; b = o.b; c = o.c; handle = o.handle; return *this; }
};
template<> inline void std::allocator<Entry>::deallocate(Entry* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Tree { bool IsAncestorOf(void* other); };
extern void* g_tree;

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Obj {
  V16(p) V16(q) V16(r) V16(s) V4(t) V4(u)
  virtual float GetDistance();   // 0x120
  int f4;
  Tree* tree;   // +8
};

struct StateOut { bool Test(Entry* e, float r); };
struct StateSet { StateOut* GetOutput(Obj* o); };

struct Owner {
  char pad_0[0x70];
  unsigned handle;  // +0x70
  void PushBack(Obj* o);
};

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;

struct Actor {
  void* vt;
  char pad_4[0x50];
  Owner* owner;     // +0x54
  char pad_58[8];
  double time;      // +0x60
  char f68;
  char f69;
  char f6a;
  char f6b;
  char f6c;
  char f6d;
  char pad_6e[6];
  StateSet states;  // +0x74
  char pad_75[0x2b];
  std::vector<Entry> entries;  // +0xa0
  bool UpdateAudioSlots();
};

// FUNCTION: 005b1990
bool Actor::UpdateAudioSlots()
{
  time = g_clock->now;
  const unsigned& h = owner->handle;
  bool r = false;
  bool done = false;
  Obj* self = ResolvePre(&g_HandleTable[h & 0xffff], h);
  StateOut* out = states.GetOutput(self);
  f69 = 1;
  for (std::vector<Entry>::iterator it = entries.begin(); it != entries.end(); ++it) {
    Obj* o = ResolveMid(&g_HandleTable[it->handle & 0xffff], it->handle);
    if (o) {
      bool in = out->Test(&*it, 0.0f);
      if (f6d && in && o->tree->IsAncestorOf(g_tree) && o->GetDistance() > 3.0f)
        in = false;
      if (in == (f6c == 0)) {
        owner->PushBack(o);
        if (f69 && !done) {
          r = true;
          done = true;
        }
      } else if (!f69 && !done) {
        r = false;
        done = true;
      }
    }
  }
  entries.clear();
  return r;
}
