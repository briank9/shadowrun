// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the look of the markers for places and objects in the world: pictures for 21 marker types, colours, fade and distance values.
// NAME: sr::HUDNavPoint::Load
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
extern void* DAT_0195a14c;
extern void* DAT_01957920;

struct Obj;
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Rec* h, int n, void* cls);   // 0x46dfc0

namespace sr {
struct HUDElement {
  void vf01(Stream* s, int id, Rec* r);              // 0x79e9a0
  char pad_0[0xb0];
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a14c); }

typedef std::vector<Obj*, GameAlloc<Obj*> > ObjVec;

struct NavPointStyle {
  double a, b;
  ObjVec objects;
  static void* operator new(size_t n) {
    void* mem = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (!mem) throw std::bad_alloc();
    return mem;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
typedef std::vector<NavPointStyle*, GameAlloc<NavPointStyle*> > StyleVec;
struct HUDNavPoint : HUDElement {
  char pad_b0[16];
  StyleVec styles;
  int pad_d0;
  Obj* obj_d4;
  char pad_d8[8];
  float color[4];
  float f0;
  Obj* obj_f4;
  Obj* obj_f8;
  Obj* obj_fc;
  float f100[4], f110[4], f120[4];
  float f130, f134, f138;
  void vf01(Stream* s, unsigned* id, Rec* r);
};

// FUNCTION: 009014b0
void HUDNavPoint::vf01(Stream* s, unsigned* id, Rec* r) {
  HUDElement::vf01(s, MapId(id), r);
  if (r->count > 0) return;
  if ((*id & 0xfff00000) >= 0x400000)
    obj_d4 = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
  else
    obj_d4 = 0;
  styles.resize(21, 0);
  int n;
  s->Read(&n, 4);
  for (int i = 0; i < n; ++i) {
    int index;
    s->Read(&index, 4);
    NavPointStyle* style = new NavPointStyle;
    s->Read(&style->a, 8);
    s->Read(&style->b, 8);
    int count;
    s->Read(&count, 4);
    style->objects.reserve(count);
    for (int j = 0; j < count; ++j) {
      Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      style->objects.push_back(o);
    }
    styles[index] = style;
  }
  for (int i = 0; i < 21; ++i) {
    if (!styles[i])
      styles[i] = new NavPointStyle;
  }
  if ((*id & 0xfff00000) >= 0x500000) {
    s->Read(color, 16);
    s->Read(&f0, 4);
    obj_f4 = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
  } else {
    obj_f4 = 0;
  }
  if ((*id & 0xfff00000) >= 0x700000) {
    obj_f8 = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    obj_fc = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    s->Read(f100, 16);
    s->Read(f110, 16);
    s->Read(f120, 16);
    s->Read(&f130, 4);
    s->Read(&f134, 4);
  } else {
    obj_f8 = 0;
    obj_fc = 0;
  }
  if ((*id & 0xfff00000) >= 0x600000)
    s->Read(&f138, 4);
}
}
