// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads the script of a mission or cut scene with its areas, variables, timers and trigger lists.
// NAME: gaia::MissCineCoreAI::Load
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

struct HRef { unsigned h; };
typedef std::vector<HRef, GameAlloc<HRef> > HVec;

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Ctx { char pad_0[0xc]; int count; };
struct ClassTable;
extern ClassTable* DAT_01279cbc;
extern unsigned int DAT_01279d78;

struct StrBuf {
  char* s;
  ~StrBuf();                                     // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct StrBufArr {
  StrBuf* p;
  int n;
  StrBufArr() : p(0), n(0) {}
  ~StrBufArr() { delete[] p; }
};
namespace Connect {
struct ParamErrorBase {
  StrBufArr msgs;          // +4
  int count;               // +0xc
  char buf[0x6608];
  ParamErrorBase() { count = 0; Reset(); }
  virtual ~ParamErrorBase() {}
  void Reset();            // 0x48e5b0
  void Report();           // 0x48e5a0
};
}
struct TableFinder {
  int d;
  unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl);   // 0x48dec0
};
inline unsigned int FindIdx(unsigned int* key, unsigned int tbl) {
  TableFinder tf;
  return tf.FindIndexBinary(key, tbl);
}
struct Loaded { int pad; unsigned handle; };
Loaded* __cdecl Serial_CreateObjectFromClass(Stream*, Connect::ParamErrorBase*, int, ClassTable*); // 0x46dfc0
int __cdecl Stub_ReturnZero_004811c0(const wchar_t*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WS {
  char* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)(s - 4); }
  __forceinline WS& operator=(const WS& other) {
    if (s && !InterlockedDecrement(Rc()))
      Free(Rc());
    s = other.s;
    if (s) { long* r = Rc(); InterlockedIncrement(r); }
    return *this;
  }
  ~WS() {
    if (s && !InterlockedDecrement(Rc()))
      Free(Rc());
  }
};
void ReadName(Stream*, WS*); // 0x490460
struct Entry {
  float value;
  WS name;
  Entry(const WS&, float); // 0x5f5e50
};
struct EntryMap {
  char data[0x14];
  Entry& operator[](const WS&); // 0x5ba660
};
struct Id { unsigned lo, hi; Id() : lo(0), hi(0) {} };
struct IdList { int data[5]; void Add(const Id&); }; // 0x58fee0
typedef std::vector<Id, GameAlloc<Id> > IdVec;
struct Group {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Finish();
  char pad4[8];
  HVec handles;
};
extern ClassTable* DAT_01279cb8;
Group* IO_ConstructStreamAndCall(Id*, Ctx*, int, ClassTable*); // 0x46e420
struct Config { char pad[0x20]; bool stored; };
extern Config* DAT_0126de9c;
struct Field { int data[12]; void Load(Stream*); }; // 0x5cd8b0

namespace gaia {
struct AIBase {
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

  V16(v0) V16(v1) V16(v2) V16(v3) V16(v4) V16(v5) V16(v6)
  V4(v7) V4(v8) V4(v9) virtual void v124(); virtual void v125(); virtual void Refresh();
  void vf01(Stream*, unsigned, Ctx*); // 0x5cbe30
};
struct MissCineCoreAI : AIBase {
  char pad4[0x178-4];
  IdList children;
  IdVec groups;
  HVec handles;
  EntryMap values;
  Field fields[8];
  Field extra;
  void Rebuild(); // 0x5b9390
  void vf01(Stream*, unsigned*, Ctx*);
};

// FUNCTION: 005ba870
void MissCineCoreAI::vf01(Stream* s, unsigned* key, Ctx* c) {
  AIBase::vf01(s, FindIdx(key, DAT_01279d78), c);
  if (c->count > 0) return;
  {
    int n = 0;
    s->Read(&n, 2);
    for (int i = 0; i < (unsigned short)n; ++i) {
      Id id;
      s->Read(&id, 8);
      children.Add(id);
    }
  }
  {
    int n = 0;
    s->Read(&n, 2);
    for (int i = 0; i < (unsigned short)n; ++i) {
      WS name;
      ReadName(s, &name);
      float value;
      s->Read(&value, 4);
      values[name] = Entry(name, value);
    }
  }
  {
    int n = 0;
    s->Read(&n, 2);
    for (int i = 0; i < (unsigned short)n; ++i) {
      Connect::ParamErrorBase err;
      Loaded* o = Serial_CreateObjectFromClass(s, &err, 4, DAT_01279cbc);
      if (err.count > 0) {
        err.Report();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
          __debugbreak();
      }
      HRef r;
      if (o != 0) r.h = o->handle; else r.h = 0;
      handles.push_back(r);
    }
  }
  {
    int n = 0;
    s->Read(&n, 2);
    groups.reserve((unsigned short)n);
    for (int i = 0; i < (unsigned short)n; ++i) {
      Id id;
      s->Read(&id, 8);
      groups.push_back(id);
      Group* g = IO_ConstructStreamAndCall(&id, c, 4, DAT_01279cb8);
      handles.insert(handles.end(), g->handles.begin(), g->handles.end());
      g->handles.clear();
      g->Finish();
    }
  }
  if (!DAT_0126de9c->stored)
    Rebuild();
  else {
    extra.Load(s);
    for (int i = 0; i < 8; ++i)
      fields[i].Load(s);
  }
  Refresh();
}
}
