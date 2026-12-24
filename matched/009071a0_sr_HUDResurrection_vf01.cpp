// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the look of the markers over dead team mates: places, three colours, distance limit, blink time and three sets of icons.
// NAME: sr::HUDResurrection::Load
#define _SECURE_SCL 0
#include <vector>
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

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);               // slot 6 (0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                         // +0xc
};

struct Finder { int v; int Table_FindIndexBinary(unsigned* key, void* table); };   // 0x48dec0
extern void* DAT_0195a170;
extern void* DAT_01957920;

struct Obj;
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Rec* h, int n, void* cls);   // 0x46dfc0

namespace sr {
struct HUDElement {
  void vf01(Stream* s, int id, Rec* r);              // 0x79e9a0
  char pad_0[0xb0];
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a170); }

typedef std::vector<Obj*, GameAlloc<Obj*> > ObjVec;

struct HUDResurrection : HUDElement {
  double fb0;                                        // +0xb0
  double fb8;                                        // +0xb8
  double fc0;                                        // +0xc0
  char pad_c8[8];
  char fd0[0x10];                                    // +0xd0
  char fe0[0x10];                                    // +0xe0
  char ff0[0x10];                                    // +0xf0
  int f100;                                          // +0x100
  int f104;                                          // +0x104
  ObjVec v108;                                       // +0x108
  ObjVec v118;                                       // +0x118
  ObjVec v128;                                       // +0x128
  void vf01(Stream* s, unsigned* id, Rec* r);
};

// FUNCTION: 009071a0
void HUDResurrection::vf01(Stream* s, unsigned* id, Rec* r) {
  HUDElement::vf01(s, MapId(id), r);
  if (r->count > 0) return;
  s->Read(&fb0, 8);
  s->Read(&fb8, 8);
  s->Read(&fc0, 8);
  s->Read(fd0, 0x10);
  s->Read(fe0, 0x10);
  if ((*id & 0xfff00000) >= 0x400000)
    s->Read(ff0, 0x10);
  s->Read(&f100, 4);
  s->Read(&f104, 4);
  int n;
  s->Read(&n, 4);
  v108.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v108.push_back(o);
  }
  s->Read(&n, 4);
  v118.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v118.push_back(o);
  }
  if ((*id & 0xfff00000) >= 0x400000) {
    s->Read(&n, 4);
    v128.reserve(n);
    for (int i = 0; i < n; i++) {
      Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      v128.push_back(o);
    }
  }
}
}
