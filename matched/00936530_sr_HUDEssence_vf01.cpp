// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the look of the essence bar: sizes, gaps, colours, times, a sound name and eight sets of pictures.
// NAME: sr::HUDEssence::Load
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
extern void* DAT_0195a1dc;
extern void* DAT_01957920;

struct Obj;
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Rec* h, int n, void* cls);   // 0x46dfc0

namespace sr {
struct HUDElement {
  void vf01(Stream* s, int id, Rec* r);              // 0x79e9a0
  char pad_0[0xb0];
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a1dc); }

typedef std::vector<Obj*, GameAlloc<Obj*> > ObjVec;

struct WideString { wchar_t* data; };
void __cdecl Stream_ReadWString(Stream*, WideString*);    // 0x490460

struct HUDEssence : HUDElement {
  int fb0, fb4, fb8, fbc, fc0;
  char fc4[8];
  int fcc, fd0, fd4;
  char fd8[8], fe0[8];
  int fe8, fec, ff0;
  char padf4[0xc];
  char f100[16];
  WideString f110;
  char pad114[0x10];
  ObjVec v124, v134, v144, v154, v164, v174, v184, v194;
  void vf01(Stream* s, unsigned* id, Rec* r);
};

#define READ_OBJECTS(s, r, v, n) do { \
  s->Read(&n, 4); \
  v.reserve(n); \
  for (int i = 0; i < n; ++i) { \
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920); \
    v.push_back(o); \
  } \
} while (0)

// FUNCTION: 00936530
void HUDEssence::vf01(Stream* s, unsigned* id, Rec* r) {
  HUDElement::vf01(s, MapId(id), r);
  if (r->count > 0) return;
  s->Read(&fb0, 4);
  s->Read(&fb4, 4);
  s->Read(&fb8, 4);
  s->Read(&fbc, 4);
  s->Read(&fc0, 4);
  s->Read(fc4, 8);
  s->Read(&fcc, 4);
  s->Read(&fd0, 4);
  s->Read(&fd4, 4);
  s->Read(fd8, 8);
  s->Read(fe0, 8);
  if ((*id & 0xfff00000) >= 0x500000) {
    s->Read(&fe8, 4);
    s->Read(&fec, 4);
    s->Read(&ff0, 4);
    s->Read(f100, 16);
    Stream_ReadWString(s, &f110);
  }

  int n;
  READ_OBJECTS(s, r, v124, n);
  READ_OBJECTS(s, r, v134, n);
  READ_OBJECTS(s, r, v144, n);
  READ_OBJECTS(s, r, v154, n);
  READ_OBJECTS(s, r, v164, n);
  READ_OBJECTS(s, r, v174, n);
  READ_OBJECTS(s, r, v184, n);
  READ_OBJECTS(s, r, v194, n);
}
#undef READ_OBJECTS
}
