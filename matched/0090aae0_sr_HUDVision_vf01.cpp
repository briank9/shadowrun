// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the look of the vision tech display: colours, fade times, places and three sets of icons.
// NAME: sr::HUDVision::Load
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
extern void* DAT_0195a180;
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

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a180); }

extern const float g_zero;
struct Vec2 {
  float x, y;
  Vec2(float x, float y) : x(x), y(y) {}
  static const Vec2& Zero() { static Vec2 v(g_zero, g_zero); return v; }
};
struct HUDVision : HUDElement {
  char dataB0[16], dataC0[16], dataD0[16], dataE0[16];
  char dataF0[16], data100[16], data110[16];
  float field120, field124, field128;
  Vec2 field12C, field134, field13C, field144;
  float field14C;
  std::vector<Obj*, GameAlloc<Obj*> > first, second, third;
  void vf01(Stream* s, unsigned* id, Rec* r);
};

// FUNCTION: 0090aae0
void HUDVision::vf01(Stream* s, unsigned* id, Rec* r) {
  HUDElement::vf01(s, MapId(id), r);
  if (r->count > 0) return;
  s->Read(dataB0, 16);
  s->Read(dataC0, 16);
  s->Read(dataD0, 16);
  s->Read(dataE0, 16);
  s->Read(dataF0, 16);
  s->Read(data100, 16);
  s->Read(data110, 16);
  s->Read(&field120, 4);
  s->Read(&field124, 4);
  s->Read(&field128, 4);
  if ((*id & 0xfff00000) >= 0x300000) {
    s->Read(&field12C, 8);
    s->Read(&field134, 8);
    s->Read(&field13C, 8);
    s->Read(&field14C, 4);
    int n;
    s->Read(&n, 4);
    first.reserve(n);
    for (int i = 0; i < n; ++i) {
      Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      first.push_back(o);
    }
  } else {
    field12C = Vec2(10.0f, -5.0f);
    field134 = Vec2(5.0f, -3.0f);
    field13C = Vec2::Zero();
    field14C = 5.0f;
  }
  if ((*id & 0xfff00000) >= 0x600000) {
    s->Read(&field144, 8);
    int n;
    s->Read(&n, 4);
    second.reserve(n);
    for (int i = 0; i < n; ++i) {
      Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      second.push_back(o);
    }
  }
  if ((*id & 0xfff00000) >= 0x700000) {
    int n;
    s->Read(&n, 4);
    third.reserve(n);
    for (int i = 0; i < n; ++i) {
      Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      third.push_back(o);
    }
  }
}
}
