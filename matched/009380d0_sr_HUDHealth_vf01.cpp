// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the look of the health bar: three colours, the two warning limits, places, pictures, and the times, colours and sounds of its flashes.
// NAME: sr::HUDHealth::Load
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
extern void* DAT_0195a1e0;
extern void* DAT_01957920;

struct Obj;
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Rec* h, int n, void* cls);   // 0x46dfc0

namespace sr {
struct HUDElement {
  void vf01(Stream* s, int id, Rec* r);              // 0x79e9a0
  char pad_0[0xb0];
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a1e0); }

typedef std::vector<Obj*, GameAlloc<Obj*> > ObjVec;

struct WString { wchar_t* s; };
void Archive_ReadWString(Stream* s, WString* text);
struct Vec4 { float x, y, z, w; };
struct HUDHealth : HUDElement {
  Vec4 b0, c0, d0;       // 0xb0 0xc0 0xd0
  char pad_e0[0x18];
  float f8[2];         // 0xf8
  float f100[2];       // 0x100
  ObjVec v108;         // 0x108
  ObjVec v118;         // 0x118
  ObjVec v128;         // 0x128
  char pad_138[8];
  Vec4 c140;         // 0x140
  int a150, a154, a158;
  WString s15c;
  Vec4 c160;         // 0x160
  int a170, a174, a178;
  WString s17c;
  Vec4 c180;         // 0x180
  int a190, a194, a198;
  float f19c, f1a0;
  void vf01(Stream* s, unsigned* id, Rec* r);
};

// FUNCTION: 009380d0
void HUDHealth::vf01(Stream* s, unsigned* id, Rec* r) {
  HUDElement::vf01(s, MapId(id), r);
  if (r->count > 0) return;
  s->Read(&b0, 0x10);
  s->Read(&c0, 0x10);
  s->Read(&d0, 0x10);
  s->Read(&f19c, 4);
  s->Read(&f1a0, 4);
  s->Read(f8, 8);
  s->Read(f100, 8);
  int n, i;
  s->Read(&n, 4);
  v108.reserve(n);
  for (i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v108.push_back(o);
  }
  s->Read(&n, 4);
  v118.reserve(n);
  for (i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v118.push_back(o);
  }
  s->Read(&n, 4);
  v128.reserve(n);
  for (i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v128.push_back(o);
  }
  if ((*id & 0xfff00000) >= 0x500000) {
    s->Read(&a150, 4);
    s->Read(&a154, 4);
    s->Read(&a158, 4);
    s->Read(&c140, 0x10);
    Archive_ReadWString(s, &s15c);
    s->Read(&a170, 4);
    s->Read(&a174, 4);
    s->Read(&a178, 4);
    s->Read(&c160, 0x10);
    Archive_ReadWString(s, &s17c);
    s->Read(&a190, 4);
    s->Read(&a194, 4);
    s->Read(&a198, 4);
    s->Read(&c180, 0x10);
  }
}
}
