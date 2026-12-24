// STATUS: MATCH
// DOES: [Combat] Loads the settings of a kind of damage.
// NAME: sr::Damage::Load
struct Table;
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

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
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }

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

struct Id { unsigned minor : 20; unsigned major : 12; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Obj { int f0; unsigned id; };
Obj* Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, int desc);   // 0x0046dfc0

extern Table* g_table;
extern int g_class;

struct FirstHandle {
  unsigned h;
  FirstHandle() throw();
  static void* operator new[](unsigned size, AllocDesc& desc);
  static void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct SecondHandle {
  unsigned h;
  SecondHandle() throw();
};
template<class T> __forceinline void ReadHandle(Stream* s, Ctx* c, T& h) {
  Obj* o = Serial_CreateObjectFromClass(s, c, 4, g_class);
  if (o) h.h = o->id; else h.h = 0;
}

namespace sr {
struct Base {
  char pad[0x40];
  void vf01(Stream* s, const Id& id, Ctx* c);
};

struct Damage : Base {
  unsigned char f40, f41, f42, f43, f44, f45, f46, f47;
  unsigned char f48, f49, f4a, f4b, f4c, f4d, f4e, f4f;
  unsigned char f50, f51, f52, f53, f54, f55;
  float f58, f5c, f60, f64, f68, f6c, f70, f74;
  FirstHandle f78;
  Array<FirstHandle> first;
  SecondHandle f84;
  Array<SecondHandle> second;
  int f90;
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 008ec5a0
void Damage::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base::vf01(s, Id(id, g_table), c);
  if (c->count > 0) return;
  if (id.major >= 6) s->Read(&f40, 1);
  s->Read(&f90, 4);
  s->Read(&f41, 1);
  s->Read(&f54, 1);
  s->Read(&f43, 1);
  s->Read(&f44, 1);
  s->Read(&f4a, 1);
  s->Read(&f4d, 1);
  s->Read(&f4e, 1);
  s->Read(&f50, 1);
  bool hasFirst;
  s->Read(&hasFirst, 1);
  if (hasFirst) ReadHandle(s, c, f78);
  int n;
  s->Read(&n, 4);
  first.Resize(n);
  for (int i = 0; i < n; ++i)
    ReadHandle(s, c, first.data[i]);
  s->Read(&f42, 1);
  s->Read(&f4b, 1);
  s->Read(&f4c, 1);
  s->Read(&f45, 1);
  if (id.major >= 5) s->Read(&f46, 1);
  s->Read(&f47, 1);
  s->Read(&f48, 1);
  bool hasSecond;
  s->Read(&hasSecond, 1);
  if (hasSecond) ReadHandle(s, c, f84);
  s->Read(&n, 4);
  second.Resize(n);
  for (int i = 0; i < n; ++i)
    ReadHandle(s, c, second.data[i]);
  s->Read(&f51, 1);
  s->Read(&f52, 1);
  if (id.major >= 9) s->Read(&f49, 1);
  if (id.major >= 5) s->Read(&f53, 1);
  if (id.major >= 4) s->Read(&f58, 4);
  if (id.major >= 7) {
    s->Read(&f4f, 1);
    s->Read(&f5c, 4);
    s->Read(&f60, 4);
    if (id.major < 8) {
      int obsolete;
      s->Read(&obsolete, 4);
    }
    s->Read(&f74, 4);
  }
  if (id.major >= 8) {
    s->Read(&f68, 4);
    s->Read(&f6c, 4);
  }
  if (id.major >= 10) {
    s->Read(&f64, 4);
    s->Read(&f70, 4);
  } else {
    f64 = f60;
    f70 = f6c;
  }
  if (id.major >= 11) s->Read(&f55, 1);
}
}
