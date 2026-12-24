// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the look of the hologram's distance marker: text colour, places and icons.
// NAME: sr::HUDHologram::Load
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
extern void* DAT_0195a17c;
extern void* DAT_01957920;

struct Obj;
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Rec* h, int n, void* cls);   // 0x46dfc0

namespace sr {
struct HUDElement {
  void vf01(Stream* s, int id, Rec* r);              // 0x79e9a0
  char pad_0[0xc];
  bool flag_0c;                                      // +0xc
  char pad_d[0xb0 - 0xd];
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a17c); }

struct HUDHologram : HUDElement {
  char dataB0[16];
  char dataC0[8], dataC8[8], dataD0[8], dataD8[8], dataE0[8];
  int fieldE8, fieldEC, fieldF0;
  std::vector<Obj*, GameAlloc<Obj*> > first, second;
  void vf01(Stream* s, unsigned* id, Rec* r);
};

// FUNCTION: 00909670
void HUDHologram::vf01(Stream* s, unsigned* id, Rec* r) {
  HUDElement::vf01(s, MapId(id), r);
  if (r->count > 0) return;
  s->Read(dataB0, 16);
  s->Read(dataC0, 8);
  s->Read(dataC8, 8);
  s->Read(dataD0, 8);
  s->Read(dataD8, 8);
  s->Read(dataE0, 8);
  s->Read(&fieldE8, 4);
  s->Read(&fieldEC, 4);
  s->Read(&fieldF0, 4);

  int n, i;
  s->Read(&n, 4);
  first.reserve(n);
  for (i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    first.push_back(o);
  }
  s->Read(&n, 4);
  second.reserve(n);
  for (i = 0; i < n; ++i) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    second.push_back(o);
  }
}
}
