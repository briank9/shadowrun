// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the look of a quick slot display: places, sizes, colours, fonts, marker pictures and its parts.
// NAME: sr::HUDControl::Load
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
extern void* DAT_0195a1a8;
extern void* DAT_01957920;

struct Obj;
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Rec* h, int n, void* cls);   // 0x46dfc0

namespace sr {
struct HUDElement {
  void vf01(Stream* s, int id, Rec* r);              // 0x79e9a0
  char pad_0[0xb0];
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a1a8); }

typedef std::vector<Obj*, GameAlloc<Obj*> > ObjVec;

struct Entry {
    Entry() {}
    int a[2];           // +0x00
    int b[2];           // +0x08
    char c10;           // +0x10
    char c11;           // +0x11
    char c12;           // +0x12
    int f14;            // +0x14
    int f18;            // +0x18
    int f1c;            // +0x1c
    int f20;            // +0x20
    int f24;            // +0x24
    int f28;            // +0x28
    int f2c;            // +0x2c
    int f30;            // +0x30
    ObjVec kids;   // +0x34
};

typedef std::vector<Entry, GameAlloc<Entry> > EntryVec;

struct HUDControl : HUDElement {
    int fb0;            // 0xb0
    int fb4;            // 0xb4
    int fb8;            // 0xb8
    int fbc;            // 0xbc
    int fc0[2];         // 0xc0
    int fc8;            // 0xc8
    int fcc;            // 0xcc
    int fd0, fd4, fd8, fdc, fe0, fe4;
    int fe8[2];
    int ff0[2];
    int ff8[2];
    int f100[2];
    int f108[2];
    int f110[2];
    int f118;
    int f11c[2];
    int f124;
    int f128;
    ObjVec k12c;   // 0x12c
    ObjVec k13c;   // 0x13c
    ObjVec k14c;   // 0x14c
    EntryVec ents;    // 0x15c
    void vf01(Stream* s, unsigned* id, Rec* r);
};

// FUNCTION: 00915e40
void HUDControl::vf01(Stream* s, unsigned* id, Rec* r)
{
    int n;
    HUDElement::vf01(s, MapId(id), r);
    if (r->count <= 0) {
        s->Read(&fb0, 4);
        s->Read(&fbc, 4);
        s->Read(&fc8, 4);
        s->Read(&fcc, 4);
        s->Read(&fb4, 4);
        s->Read(&fb8, 4);
        s->Read(fc0, 8);
        s->Read(&fd0, 4);
        s->Read(&fd4, 4);
        s->Read(&fd8, 4);
        s->Read(&fdc, 4);
        s->Read(&fe0, 4);
        s->Read(&fe4, 4);
        s->Read(fe8, 8);
        s->Read(ff0, 8);
        s->Read(ff8, 8);
        s->Read(f100, 8);
        s->Read(f108, 8);
        s->Read(f110, 8);
        s->Read(&f118, 4);
        if ((*id & 0xfff00000) >= 0x800000) {
            s->Read(f11c, 8);
            s->Read(&f124, 4);
            s->Read(&f128, 4);
        }

        int i;
        s->Read(&n, 4);
        k12c.reserve(n);
        for (i = 0; i < n; ++i) {
            Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
            k12c.push_back(o);
        }
        s->Read(&n, 4);
        k13c.reserve(n);
        for (i = 0; i < n; ++i) {
            Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
            k13c.push_back(o);
        }
        if ((*id & 0xfff00000) >= 0x500000) {
            s->Read(&n, 4);
            k14c.reserve(n);
            for (i = 0; i < n; ++i) {
                Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
                k14c.push_back(o);
            }
        }
        int cnt;
        s->Read(&cnt, 4);
        ents.resize(cnt);
        for (int j = 0; j < cnt; ++j) {
            s->Read(ents[j].a, 8);
            s->Read(ents[j].b, 8);
            s->Read(&ents[j].c10, 1);
            s->Read(&ents[j].c11, 1);
            s->Read(&ents[j].c12, 1);
            s->Read(&ents[j].f14, 4);
            s->Read(&ents[j].f1c, 4);
            s->Read(&ents[j].f18, 4);
            s->Read(&ents[j].f20, 4);
            s->Read(&ents[j].f24, 4);
            s->Read(&ents[j].f2c, 4);
            s->Read(&ents[j].f28, 4);
            s->Read(&ents[j].f30, 4);
            s->Read(&n, 4);
            ents[j].kids.reserve(n);
            for (i = 0; i < n; ++i) {
                Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01957920);
                ents[j].kids.push_back(o);
            }
        }
    }
}
}
