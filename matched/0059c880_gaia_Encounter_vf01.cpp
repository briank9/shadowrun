// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads an encounter with its platoons and areas and enters it under its name.
// NAME: gaia::Encounter::Load
// gaia::Encounter::vf01 (Load): base AI load, then for version <= 0 a sub-record, a u16 count of class-created
// objects attached to this, and a u16 count of objects whose handles are pushed into the vector at +0x180.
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
extern ClassTable* DAT_01279cd0;
extern ClassTable* DAT_01279cbc;
extern unsigned int DAT_01279c64;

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
namespace gaia { struct Encounter; }
struct Loaded {
  int pad_0;
  unsigned handle;      // +0x4
  void Attach(gaia::Encounter* e);   // 0x5a3040
};
Loaded* __cdecl Serial_CreateObjectFromClass(Stream* s, Connect::ParamErrorBase* err, int kind, ClassTable* t);
int __cdecl Stub_ReturnZero_004811c0(const wchar_t* msg);
void __cdecl FUN_004e9230(Stream* s, void* p);

struct ClassReg { void InsertUnderLock(gaia::Encounter* e); };   // 0x4b7f90
extern ClassReg* DAT_01277b18;

struct AIBase {
  void vf01(Stream* s, unsigned int idx, Ctx* c);   // 0x5cbe30
  void vf4F(Loaded* o);                             // 0x5caea0
};

namespace gaia {
struct Encounter : AIBase {
  char pad_0[0x17c];
  int sub;              // +0x17c
  HVec handles;         // +0x180
  void Refresh();       // 0x59b960
  void vf01(Stream* s, unsigned int* key, Ctx* c);
};

// FUNCTION: 0059c880
void Encounter::vf01(Stream* s, unsigned int* key, Ctx* c)
{
  AIBase::vf01(s, FindIdx(key, DAT_01279c64), c);
  if (c->count <= 0) {
    FUN_004e9230(s, &sub);
    {
    int n = 0;
    s->Read(&n, 2);
    for (int i = 0; i < (unsigned short)n; i++) {
      Connect::ParamErrorBase err;
      Loaded* o = Serial_CreateObjectFromClass(s, &err, 4, DAT_01279cd0);
      if (err.count > 0) {
        err.Report();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
          __debugbreak();
      }
      o->Attach(this);
      vf4F(o);
    }
    }
    {
    int m = 0;
    s->Read(&m, 2);
    for (int j = 0; j < (unsigned short)m; j++) {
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
    if (DAT_01277b18 != 0)
      DAT_01277b18->InsertUnderLock(this);
    Refresh();
  }
}
}
