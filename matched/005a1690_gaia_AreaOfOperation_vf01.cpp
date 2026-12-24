// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads an area of a map: name, boxes, kind and the names of the areas next to it.
// NAME: gaia::AreaOfOperation::Load
#define _SECURE_SCL 0
#include <vector>
#include <new>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void* operator new[](unsigned int bytes, AllocDesc& d) {
  void* p = Mem_AllocWithTlsHeap(bytes, d.heap);
  if (p == 0) throw std::bad_alloc();
  return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS();                                                // 0x410480
  ~WS();                                               // 0x40114f
  WS& operator=(const WS& o) {
    if (s) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); }
    s = o.s; if (s) InterlockedIncrement(Rc()); return *this;
  }
};

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct E16 {
  unsigned __int64 key;
  float value;
  E16() : key(0) {}
  E16(const E16& e) : key(e.key), value(e.value) {}
};
template<> E16* std::allocator<E16>::allocate(size_t count);
template<> inline void std::allocator<E16>::deallocate(E16* p, size_t) { Mem_FreeOrRelease(p, g_heap); }

struct __declspec(align(16)) M {
  int d[12];
  static void* operator new(unsigned n) {
    void* p = Mem_AllocWithTlsHeap(n, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct E8 { int a, b; E8(); };                         // 0x409360
struct E12 {
  int a; float b, c;
  E12();                                               // 0x59eb80
  E12& operator=(const E12& o) { a = o.a; b = o.b; c = o.c; return *this; }
};

void StrBuf_Release(void* p) throw();
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
struct ArrHolder {
  void* p;
  int cap;
  ArrHolder() { p = 0; cap = 0; }
  ~ArrHolder() {
    if (p) {
      char* base = (char*)p - 4;
      int cnt = *(int*)base;
      _eh_vector_destructor_iterator_(p, 4, cnt, StrBuf_Release);
      Mem_FreeOrRelease(base, g_heap);
    }
  }
};
struct ErrorLog {
  ArrHolder arr;
  int count;
  char buf[0x6618 - 0x10];
  ErrorLog() { count = 0; Reset(); }
  void Reset();     // 0x48e5b0
  virtual ~ErrorLog() throw() {}
};

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* p, int n);
};
struct Ctx { char pad_0[0xc]; int count; };
struct Table;
extern Table* g_aooTable;                            // 0x1279cbc
struct Version { unsigned v; Version(const Version& src, Table* t); };   // 0x48dec0

struct Enc { unsigned v; void Forward(void* p); };          // 0x004ea9b0
void ReadB(Stream* s, Enc* p);                               // 0x004eaa20
void ReadArr(Stream* s, Array<E8>* a);                       // 0x004e6750
void Stream_ReadWString(Stream* s, WS* w);                   // 0x490460

struct EncBase {
  void vf01(Stream* s, const Version& v, Ctx* c);            // 0x46d8a0
  char pad_0[0xc];
};

namespace gaia {
struct AreaOfOperation : EncBase {
  WS name;                 // +0x0c
  int pad_10;
  WS str14;                // +0x14
  Array<E8> arr18;         // +0x18
  Enc f20;                 // +0x20
  int f24;                 // +0x24
  int f28[3];              // +0x28
  char pad_34[0x84 - 0x34];
  std::vector<M*, GameAlloc<M*> > objs;   // +0x84
  char pad_94[0x9c - 0x94];
  WS str9c;                // +0x9c
  WS strA0;                // +0xa0
  Array<WS> names;         // +0xa4
  Array<E12> vals;         // +0xac
  int pad_b4;
  int fb8[2];              // +0xb8
  std::vector<E16> entries; // +0xc0
  void vf01(Stream* s, const Version& id, Ctx* c);
};

// FUNCTION: 005a1690
void AreaOfOperation::vf01(Stream* s, const Version& id, Ctx* c)
{
  EncBase::vf01(s, Version(id, g_aooTable), c);
  if (c->count <= 0) {
    Stream_ReadWString(s, &name);
    unsigned n = 0;
    s->Read(&n, 2);
    for (int i = 0; i < (unsigned short)n; i++) {
      ErrorLog log;
      M m;
      s->Read(&m, 0x30);
      M* p = new M(m);
      objs.push_back(p);
    }
    unsigned ver = id.v >> 20;
    if (ver >= 1) {
      if (ver >= 5) {
        ReadArr(s, &arr18);
      } else {
        arr18.Resize(11);
        s->Read(arr18.data, 8);
      }
      ReadB(s, &f20);
      f20.Forward(&arr18);
    }
    if ((id.v & 0xfff00000) >= 0x200000)
      s->Read(&f24, 4);
    if ((id.v & 0xfff00000) >= 0x300000) {
      s->Read(fb8, 8);
      s->Read(&n, 2);
      for (int i = 0; i < (unsigned short)n; i++) {
        E16 e;
        s->Read(&e.key, 8);
        s->Read(&e.value, 4);
        entries.push_back(e);
      }
    }
    if ((id.v & 0xfff00000) >= 0x400000)
      Stream_ReadWString(s, &str14);
    if ((id.v & 0xfff00000) >= 0x600000) {
      Stream_ReadWString(s, &str9c);
      Stream_ReadWString(s, &strA0);
      int cnt;
      s->Read(&cnt, 4);
      { int n1 = cnt; names.Resize(n1); }
      { int n2 = cnt; vals.Resize(n2); }
      for (int i = 0; i < cnt; i++) {
        Stream_ReadWString(s, &names.data[i]);
        s->Read(&vals.data[i].b, 4);
        s->Read(&vals.data[i].c, 4);
      }
    }
    if ((id.v & 0xfff00000) >= 0x700000)
      s->Read(f28, 0xc);
  }
}
}
