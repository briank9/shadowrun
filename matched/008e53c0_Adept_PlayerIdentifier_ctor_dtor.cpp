// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Combat] Adds damage to the note of the attacker who did it, for the credit after a kill.
// NAME: sr::Object::AddDamageRecord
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

struct HdP { unsigned a; unsigned b; };
struct Hd {
  union { HdP p; __int64 al; };
  Hd() { p.a = 0; p.b = 0x80000000; }
};
struct FStr {
  char s[0x40];
  FStr() { s[0] = 0; }
  FStr(int) {}
};
struct IdKey { Hd hd; IdKey() {} IdKey(const IdKey& o) { hd.p.a = o.hd.p.a; hd.p.b = o.hd.p.b; } };
struct IIdent { IIdent() {} IIdent(int) : name(0) {} virtual void v0(); FStr name; void Assign(const void* src); /* 0x412680 */ };
namespace Adept {
struct PlayerIdentifier : IdKey, IIdent {
  PlayerIdentifier() {}
  PlayerIdentifier(const IdKey& k) : IIdent(0) { hd.p.b = k.hd.p.b; hd.p.a = k.hd.p.a; name.s[0] = 0; }
  virtual void v0();
};
}

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* ResolveMid(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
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

struct Tree { bool IsAncestorOf(void* g); };   // 0x488ca0
extern void* g_19579e8;
extern void* g_1959f38;

struct Named { char pad_0[0x10]; char name[4]; };
struct Sub90 { int d; Named* Get(); };                 // 0x71eac0
struct Obj;
struct Sub314 { int d; Obj* Get(); };                  // 0x71ea70
struct Sub1c { int d; int Get(); };                    // 0x6fd750
struct Obj {
  char pad_0[4];
  unsigned handle;                              // +0x4
  Tree* tree;                                   // +0x8
  char pad_c[0x10];
  Sub1c s1c;                                    // +0x1c
  char pad_20[0x314 - 0x20];
  Sub314 s314;                                  // +0x314
  char pad_318[0xf90 - 0x318];
  Sub90 s90;                                    // +0xf90
  bool Check(int v);                            // 0x7ab1b0
};

struct Desc {
  char pad_0[0x28];
  float amount;     // +0x28
  int kind;         // +0x2c
  Obj* src;         // +0x30
};

static __forceinline void SetFlag(bool& f, int k, int v) { if (k == v) f = true; }

struct Key {
  Key() {}
  Key(const IdKey& k) : pid(k) {}
  Adept::PlayerIdentifier pid;   // +0x8 in Value
  unsigned handle;               // +0x58
  bool b14;                      // +0x5c
  bool b4;                       // +0x5d
  __forceinline bool Match(Obj* o, const bool& x14, const bool& x4, const Adept::PlayerIdentifier& ref, Adept::PlayerIdentifier id) {
    return *(volatile unsigned*)&pid.hd.p.a == ref.hd.p.a && *(volatile unsigned*)&pid.hd.p.b == ref.hd.p.b && o == ResolveMid(handle) && b14 == x14 && b4 == x4;
  }
};
struct Value {
  Value() {}
  Value(const IdKey& k) : key(k) {}
  float amount;
  Key key;
  double time;
};
typedef std::list<Value, GameAlloc<Value> > List;
struct Clock { char pad_0[0x30]; double time; };
extern Clock* g_126deec;

struct Tracker {
  char pad_0[0x2b4];
  List list;
  Value* FindOrAdd(Desc* d);
};

// FUNCTION: 008e53c0
Value* Tracker::FindOrAdd(Desc* d)
{
  List::iterator it = list.begin();
  Adept::PlayerIdentifier pid;
  Obj* obj = 0;
  bool is4 = false;
  bool is14 = false;
  Obj* src = d->src;
  if (src) {
    SetFlag(is4, d->kind, 4);
    SetFlag(is14, d->kind, 0x14);
    Obj* c = 0;
    if (src->tree->IsAncestorOf(g_19579e8)) {
      if (src->Check(src->s1c.Get())) {
        obj = src;
        Obj* y = src->s314.Get();
        if (y) { Named* z = y->s90.Get(); if (z) pid.Assign(z->name); }
      } else {
        Named* z = src->s90.Get(); if (z) pid.Assign(z->name);
      }
    } else if (src->tree->IsAncestorOf(g_1959f38)) {
      Obj* y = src->s314.Get();
      if (y) { Named* z = y->s90.Get(); if (z) pid.Assign(z->name); }
    }
  }
  for (; it != list.end(); ++it) {
    Value& v = *it;
    if (v.key.Match(obj, is14, is4, pid, pid)) {
      v.amount = d->amount + v.amount;
      return &v;
    }
  }
  Value nv;
  nv.time = g_126deec->time;
  nv.key.pid.hd.p.a = pid.hd.p.a;
  nv.key.pid.hd.p.b = pid.hd.p.b;
  nv.key.pid.name.s[0] = 0;
  nv.amount = d->amount;
  nv.key.handle = obj ? obj->handle : 0;

  nv.key.b14 = is14;
  nv.key.b4 = is4;
  list.push_back(nv);
  return &list.back();
}
