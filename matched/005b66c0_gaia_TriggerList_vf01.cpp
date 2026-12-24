// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads a list of triggers.
// NAME: gaia::TriggerList::Load
// gaia::TriggerList::vf01 (Load): base load, the trigger count as a 16-bit value, then every trigger object
// is created from the stream with an error-log local and its id pushed onto the list at +0xc.
#define _SECURE_SCL 0
#include <list>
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

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  MsgArray() : p(0), cap(0) {}
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog() : count(0) { Reset(); }
  virtual ~ErrorLog() {}
  void Reset();                                           // 0x48e5b0
  void Spew();                                            // 0x48e5a0
};
int __cdecl Debug_Assert(const wchar_t* msg);             // 0x4811c0

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Stream& Read(void* p, int n);                      // slot 6 (0x18)
};
struct Rec {
  char pad_0[0xc];
  int count;                                              // +0xc
};
struct SerObj {
  int f0;
  unsigned id;
};
struct ClassInfo;
struct Id { unsigned v, pad; };
extern ClassInfo* g_triggerClass;                         // 0x1279d6c
SerObj* __cdecl Serial_CreateObjectFromClass(Stream* s, ErrorLog* log, int flags, ClassInfo* c);   // 0x46dfc0

typedef std::list<unsigned, GameAlloc<unsigned> > L;

namespace gaia {
struct Base {
  void vf01(Stream* s, const Id& a, Rec* r);                    // 0x46d8a0
};
struct TriggerList : Base {
  char pad_0[0xc];
  L list;                                                 // +0xc
  void vf01(Stream* s, const Id& a, Rec* r);
};

// FUNCTION: 005b66c0
void TriggerList::vf01(Stream* s, const Id& a, Rec* r)
{
  Base::vf01(s, a, r);
  if (r->count <= 0) {
    unsigned n = 0;
    s->Read(&n, 2);
    for (int i = 0; i < (unsigned short)n; i++) {
      ErrorLog log;
      SerObj* o = Serial_CreateObjectFromClass(s, &log, 4, g_triggerClass);
      if (log.count > 0) {
        log.Spew();
        if (Debug_Assert(L"failed load, check spew log")) __debugbreak();
      }
      list.push_back(o ? o->id : 0);
    }
  }
}
}
