// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Carries out a world change: marks a player as gone but keeps his place in the match.
// NAME: sr::PlayerAbandonedChange::Apply
#define _SECURE_SCL 0
#include <list>
#include <new>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Player {
  V16(a0) V16(a1) V16(a2)
  virtual void b0(); virtual void b1(); virtual void b2();
  virtual void Abandon();  // 0xcc
  unsigned id;             // +4
};
struct Key {
  virtual void Fill();
  char name[0x40];
  const char* Name() { if (name[0] == 0) Fill(); return name; }
};
struct HRef {
  unsigned h;
  HRef(const HRef& o) : h(o.h) {}
  HRef(Player* t) { if (t != 0) h = t->id; else h = 0; }
};
typedef std::list<HRef, GameAlloc<HRef> > IList;
struct Pool { void Release(Player* p); };   // 0x480b20
struct Game {
  char pad_0[0x9c];
  Pool pool;                 // +0x9c
  char pad_9d[0xbc - 0x9d];
  IList freeIds;             // +0xbc
  Player* Find(Key* k);      // 0x4ec640
  void Changed();            // 0x4ec600
};
extern Game* g_Game;

namespace sr {
struct PlayerAbandonedChange {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
  int pad_4[3];
  Key key;
};
}

// FUNCTION: 0094f590
void sr::PlayerAbandonedChange::vf04() {
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(0, "stateofworldapply");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "PlayerAlignmentChange Apply : %s", key.Name());
  Game* g = g_Game;
  Player* e = g->Find(&key);
  e->Abandon();
  g->pool.Release(e);
  g->Changed();
  g->freeIds.push_back(HRef(e));
}
