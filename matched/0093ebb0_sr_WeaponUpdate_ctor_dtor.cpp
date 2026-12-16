// STATUS: 96.1% EH state-0 store comes before the member zero stores (original: after); Resolve result in ecx (original: eax then mov ecx,eax) | improved from 68.3% by Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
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
  __declspec(noinline) pointer allocate(size_type n) {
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
#include <vector>

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}
__forceinline Obj* Resolve2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  Obj* r = 0;
  if (a == b) r = e.obj;
  return r;
}

namespace Netlib {
struct DyconetConnectionIdentifier {
  DyconetConnectionIdentifier(int kind, int a, int b, int c, int d);
  virtual ~DyconetConnectionIdentifier();
  char pad_4[0x18c];
  unsigned hRef_190;
  char pad_194[0x278 - 0x194];
};
}

namespace sr { struct WeaponUpdate; }
typedef std::vector<sr::WeaponUpdate*, GameAlloc<sr::WeaponUpdate*> > V;

struct Weapon {
  char pad_0[0x344];
  bool b344;
  char pad_345[0x34d - 0x345];
  bool b34d;
  char pad_34e[0x350 - 0x34e];
  bool b350;
  char pad_351[0x394 - 0x351];
  float f394;
};
inline bool CanA(Weapon* const& w) { return w != 0 && (w->b350 || !w->b34d); }
inline bool CanB(Weapon* const& w) { return w != 0 && w->f394 != 0.0f && w->b344; }

struct Obj {
  char pad_0[0x1c];
  unsigned hWeapon;
  char pad_20[0x3a8 - 0x20];
  V updates;
};

namespace sr {
struct WeaponUpdate : Netlib::DyconetConnectionIdentifier {
  struct Items : V {
    V& v() { return *this; }
    int f288;
    int f28c;
    Items() : f288(0), f28c(0) {}
  } items;       // +0x278
  int f290;
  bool f294;
  bool f295;
  bool f296;
  bool f297;
  WeaponUpdate(int a, int b, int c);
  virtual ~WeaponUpdate();
};

// FUNCTION: 0093ebb0
WeaponUpdate::WeaponUpdate(int a, int b, int c)
    : Netlib::DyconetConnectionIdentifier(3, a, b, c, 0) {
  Obj* owner = Resolve(&g_HandleTable[hRef_190 & 0xffff], hRef_190);
  WeaponUpdate* self = this;
  owner->updates.push_back(self);
  Weapon* w = (Weapon*)Resolve(&g_HandleTable[owner->hWeapon & 0xffff], owner->hWeapon);
  f294 = CanA(w);
  f295 = CanB(w);
  items.reserve(0x10);
  f297 = false;
  f296 = false;
  f290 = 0;
}
}
