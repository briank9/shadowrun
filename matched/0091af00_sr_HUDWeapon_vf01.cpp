// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the look of the weapon panel: places, ammo warning colours and blink time, the frame and the pictures for every weapon.
// NAME: sr::HUDWeapon::Load
#define _SECURE_SCL 0
#include <vector>
#include <map>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

struct Obj;
template<> inline void std::allocator<Obj*>::deallocate(Obj** p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<Obj*> ObjVec;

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

struct Table;
extern Table* DAT_0195a1ac;
extern Table* DAT_01957920;
struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};
struct Ctx { char pad_0[0xc]; int count; };
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, Table* t);   // 0x46dfc0

struct HeapObj {
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Entry : HeapObj {
  int key[2];
  ObjVec objs;
};
struct Entry2 : HeapObj {
  int key;
  ObjVec objs;
};

typedef std::map<int, Entry*, std::less<int>, GameAlloc<std::pair<const int, Entry*> > > Map1;
typedef std::map<int, Entry2*, std::less<int>, GameAlloc<std::pair<const int, Entry2*> > > Map2;
typedef std::map<int, Obj*, std::less<int>, GameAlloc<std::pair<const int, Obj*> > > Map3;

namespace sr {
struct HUDElement {
  virtual void v00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x79e9a0
  char pad_4[0xb0 - 4];
};

struct HUDWeapon : HUDElement {
  int fb0[2];
  int fb8[2];
  int fc0[2];
  int fc8;
  int pad_cc[5];
  float fe0[4];
  float ff0[4];
  float f100[4];
  int f110;
  ObjVec objs;          // +0x114
  Map1 map124;          // +0x124
  int pad_130[2];
  Map2 map138;          // +0x138
  int pad_144[2];
  Map3 map14c;          // +0x14c
  int pad_158[2];
  Map3 map160;          // +0x160
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0091af00
void HUDWeapon::vf01(Stream* s, const Id& id, Ctx* c)
{
  HUDElement::vf01(s, Id(id, DAT_0195a1ac), c);
  if (c->count > 0) return;
  s->Read(fb0, 8);
  s->Read(fb8, 8);
  s->Read(fc0, 8);
  s->Read(&fc8, 4);
  if ((id.v & 0xfff00000) >= 0x600000) {
    s->Read(fe0, 16);
    s->Read(ff0, 16);
    s->Read(f100, 16);
    s->Read(&f110, 4);
  }
  int n; int m; Obj* o; int i; int k;
  s->Read(&n, 4);
  objs.reserve(n);
  for (i = 0; i < n; i++) {
    o = Serial_CreateObjectFromClass(s, c, 4, DAT_01957920);
    objs.push_back(o);
  }
  s->Read(&m, 4);
  for (k = 0; k < m; k++) {
    Entry* e = new Entry;
    int key;
    s->Read(&key, 4);
    s->Read(e->key, 8);
    s->Read(&n, 4);
    e->objs.reserve(n);
    for (i = 0; i < n; i++) {
      o = Serial_CreateObjectFromClass(s, c, 4, DAT_01957920);
      e->objs.push_back(o);
    }
    map124[key] = e;
  }
  s->Read(&m, 4);
  for (k = 0; k < m; k++) {
    Entry2* e = new Entry2;
    int key;
    s->Read(&key, 4);
    s->Read(&e->key, 4);
    s->Read(&n, 4);
    e->objs.reserve(n);
    for (i = 0; i < n; i++) {
      o = Serial_CreateObjectFromClass(s, c, 4, DAT_01957920);
      e->objs.push_back(o);
    }
    map138[key] = e;
  }
  if ((id.v & 0xfff00000) >= 0x500000) {
    int cnt;
    s->Read(&cnt, 4);
    for (i = 0; i < cnt; i++) {
      int key;
      s->Read(&key, 4);
      o = Serial_CreateObjectFromClass(s, c, 4, DAT_01957920);
      map14c[key] = o;
    }
    s->Read(&cnt, 4);
    for (i = 0; i < cnt; i++) {
      int key;
      s->Read(&key, 4);
      o = Serial_CreateObjectFromClass(s, c, 4, DAT_01957920);
      map160[key] = o;
    }
  }
}
}
#define CHK(n, f, o) typedef char n[((size_t)&((sr::HUDWeapon*)0)->f) == o ? 1 : -1];
CHK(c1, objs, 0x114) CHK(c2, map124, 0x124) CHK(c3, map138, 0x138) CHK(c4, map14c, 0x14c) CHK(c5, map160, 0x160)
typedef char c6[sizeof(Entry) == 0x18 ? 1 : -1];
typedef char c7[sizeof(Entry2) == 0x14 ? 1 : -1];
