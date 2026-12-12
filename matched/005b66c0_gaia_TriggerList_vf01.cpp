// STATUS: 99.1% only the Read vcall temps differ (orig vptr in eax + &n in ecx, ours vptr in edx + &n in eax)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// gaia::TriggerList::vf01 (Load): base load, then for version <= 0 the 16-bit trigger count and each trigger
// created from the archive (error-log local), its handle pushed onto the std::list at +0xc.
#define _SECURE_SCL 0
#include <list>
#include <new>
extern void* DAT_011e86d8;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void StrBuf_Release(void* p) throw();
extern void* g_mem_tag_0x11e86d8;   // DAT_011e86d8
int Stub_ReturnZero_004811c0(const wchar_t* msg);
extern int DAT_01279d6c;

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

struct ArrHolder {
  void* p;
  int cap;
  ArrHolder() { p = 0; cap = 0; }
  ~ArrHolder() {
    if (p) {
      char* base = (char*)p - 4;
      int cnt = *(int*)base;
      _eh_vector_destructor_iterator_(p, 4, cnt, StrBuf_Release);
      Mem_FreeOrRelease(base, g_mem_tag_0x11e86d8);
    }
  }
};

struct ErrorLog {
  ArrHolder arr;
  int count;
  char buf[0x6618 - 0x10];
  ErrorLog() { count = 0; Reset(); }
  void Reset();     // 0x48e5b0
  void Report();    // 0x48e5a0
  virtual ~ErrorLog() throw() {}
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);                // +0x18
};
struct Ctx {
  char pad_0[0xc];
  int count;            // +0x0c
};
struct Loaded {
  int pad_0;
  unsigned handle;      // +0x4
};
Loaded* Serial_CreateObjectFromClass(Stream* s, ErrorLog* log, int n, int cls);   // 0x46dfc0

struct HRef {
  unsigned h;
};
typedef std::list<HRef, GameAlloc<HRef> > HList;
template<> HList::_Nodeptr HList::_Buynode(_Nodeptr, _Nodeptr, const HRef&);
template<> void HList::_Incsize(size_type);

struct TrigBase {
  void vf01(Stream* s, int id, Ctx* c);   // 0x46d8a0
};

namespace gaia {
struct TriggerList : TrigBase {
  char pad_0[0xc];
  HList list;           // +0xc
  void vf01(Stream* s, int id, Ctx* c);
};

// FUNCTION: 005b66c0
void TriggerList::vf01(Stream* s, int id, Ctx* c)
{
  TrigBase::vf01(s, id, c);
  if (c->count > 0) return;
  int n = 0;
  s->Read(&n, 2);
  for (int i = 0; i < (unsigned short)n; i++) {
    ErrorLog log;
    Loaded* o = Serial_CreateObjectFromClass(s, &log, 4, DAT_01279d6c);
    if (log.count > 0) {
      log.Report();
      if (Stub_ReturnZero_004811c0(L"failed load, check spew log")) __debugbreak();
    }
    HRef r;
    if (o != 0) r.h = o->handle; else r.h = 0;
    list.push_back(r);
  }
}
}
