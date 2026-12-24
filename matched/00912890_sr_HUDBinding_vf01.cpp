// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the look of the selection wheel: places, colours, fonts, all picture sets and sound names.
// NAME: sr::HUDBinding::Load
// Actual size 3129 bytes including the final field and epilogue, 3101 listed.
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
extern void* DAT_0195a1a4;
extern void* DAT_01957920;

struct Obj;
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Rec* h, int n, void* cls);   // 0x46dfc0

namespace sr {
struct HUDElement {
  void vf01(Stream* s, int id, Rec* r);              // 0x79e9a0
  char pad_0[0xb0];
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a1a4); }

typedef std::vector<Obj*, GameAlloc<Obj*> > ObjVec;

struct Vec2 { float x, y; };
struct Vec4 { float x, y, z, w; };
struct WString { wchar_t* text; };
void Stream_ReadWString(Stream*, WString&);     // 0x490460

struct HUDBinding : HUDElement {
  char padB0[0x28];
  int fd8;
  Vec2 fdc;
  Vec2 fe4;
  ObjVec vec;
  Vec2 ffc;
  ObjVec v104;
  ObjVec v114;
  Vec2 f124;
  ObjVec v12c;
  Vec2 f13c;
  ObjVec v144;
  int f154;
  Vec2 f158;
  Vec2 f160;
  ObjVec v168;
  Vec2 f178;
  Vec2 f180;
  int f188;
  ObjVec v18c;
  ObjVec v19c;
  ObjVec v1ac;
  ObjVec v1bc;
  int f1cc;
  int f1d0;
  int f1d4;
  int f1d8;
  int f1dc;
  int f1e0;
  int f1e4;
  int f1e8;
  int f1ec;
  Vec2 f1f0;
  Vec2 f1f8;
  Vec2 f200;
  Vec2 f208;
  int f210;
  int f214;
  ObjVec v218;
  ObjVec v228;
  ObjVec v238;
  Vec2 f248;
  ObjVec v250;
  Vec2 f260;
  int f268;
  int f26c;
  WString label270;
  WString label274;
  WString label278;
  WString label27c;
  WString label280;
  WString label284;
  WString label288;
  int pad28c;
  Vec2 f290;
  Vec2 f298;
  Vec4 f2a0;
  Vec4 f2b0;
  Vec4 f2c0;
  void vf01(Stream* s, unsigned* id, Rec* r);
};

// FUNCTION: 00912890
void HUDBinding::vf01(Stream* s, unsigned* id, Rec* r) {
  HUDElement::vf01(s, MapId(id), r);
  if (r->count > 0) return;
  int n;
  s->Read(&fd8, 4);
  s->Read(&fdc, 8);
  s->Read(&fe4, 8);
  s->Read(&n, 4);
  vec.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    vec.push_back(o);
  }
  s->Read(&ffc, 8);
  s->Read(&n, 4);
  v104.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v104.push_back(o);
  }
  s->Read(&n, 4);
  v114.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v114.push_back(o);
  }
  s->Read(&f124, 8);
  s->Read(&n, 4);
  v12c.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v12c.push_back(o);
  }
  s->Read(&f13c, 8);
  s->Read(&n, 4);
  v144.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v144.push_back(o);
  }
  s->Read(&f154, 4);
  s->Read(&f158, 8);
  s->Read(&f160, 8);
  s->Read(&n, 4);
  v168.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v168.push_back(o);
  }
  s->Read(&f178, 8);
  s->Read(&f180, 8);
  s->Read(&f188, 4);
  s->Read(&n, 4);
  v18c.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v18c.push_back(o);
  }
  s->Read(&n, 4);
  v19c.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v19c.push_back(o);
  }
  s->Read(&n, 4);
  v1ac.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v1ac.push_back(o);
  }
  s->Read(&n, 4);
  v1bc.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v1bc.push_back(o);
  }
  s->Read(&f1cc, 4);
  s->Read(&f1d0, 4);
  s->Read(&f1d4, 4);
  s->Read(&f1d8, 4);
  if ((*id & 0xfff00000) >= 0x400000) {
    s->Read(&f1dc, 4);
  } else {
    f1dc = f1d8;
  }
  s->Read(&f1e0, 4);
  s->Read(&f1e4, 4);
  s->Read(&f1e8, 4);
  s->Read(&f1ec, 4);
  s->Read(&f1f0, 8);
  s->Read(&f1f8, 8);
  s->Read(&f200, 8);
  s->Read(&f208, 8);
  s->Read(&f210, 4);
  s->Read(&f214, 4);
  s->Read(&n, 4);
  v218.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v218.push_back(o);
  }
  s->Read(&n, 4);
  v228.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
    v228.push_back(o);
  }
  if ((*id & 0xfff00000) >= 0x500000) {
    s->Read(&n, 4);
    v238.reserve(n);
    for (int i = 0; i < n; i++) {
      Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      v238.push_back(o);
    }
  }
  if ((*id & 0xfff00000) >= 0x800000) {
    s->Read(&f248, 8);
    s->Read(&n, 4);
    v250.reserve(n);
    for (int i = 0; i < n; i++) {
      Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
      v250.push_back(o);
    }
    s->Read(&f260, 8);
    s->Read(&f268, 4);
    s->Read(&f26c, 4);
  }
  if ((*id & 0xfff00000) >= 0x900000) {
    Stream_ReadWString(s, label270);
    Stream_ReadWString(s, label274);
    Stream_ReadWString(s, label278);
    Stream_ReadWString(s, label27c);
    Stream_ReadWString(s, label280);
    Stream_ReadWString(s, label284);
  }
  if ((*id & 0xfff00000) >= 0xa00000) {
    Stream_ReadWString(s, label288);
  }
  if ((*id & 0xfff00000) >= 0xb00000) {
    s->Read(&f290, 8);
    s->Read(&f298, 8);
    s->Read(&f2a0, 0x10);
    s->Read(&f2b0, 0x10);
    s->Read(&f2c0, 0x10);
  }
}
}
