// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Camera] Loads all cut scenes of a map.
// NAME: Adept::Mission::LoadCinemas
// Connect::ParamErrorBase::ctor_dtor (0x51cab0): for each non-null 64-bit id in the owner's id vector, loads the
// object with an ErrorLog local and appends its +4 value to the owner's list.
#define _SECURE_SCL 0
#include <list>
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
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
  ErrorLog(unsigned z) : count(z) { Reset(); }
  virtual ~ErrorLog() {}
  void Reset();                                           // 0x48e5b0
};
struct IoResource {
  int pad[0xe];
  IoResource(unsigned __int64* id, int a, int b);         // 0x489c90
  ~IoResource();                                          // 0x489820
};
struct ClassInfo;
extern ClassInfo* g_classInfo;                            // 0x1279344
extern unsigned __int64 g_nullId;                         // 0x1277b08
struct Loaded {
  int f0;
  int f4;
};
Loaded* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);

typedef std::list<int, GameAlloc<int> > IList;

template<class T> inline T Tn(T x){ return x ? x : x; }
namespace Connect {
struct ParamErrorBase {
  char pad_0[0x24];
  unsigned __int64* idsBegin;   // +0x24
  unsigned __int64* idsEnd;     // +0x28
  int pad_2c;
  IList list;                   // +0x30
  void ctor_dtor();
};

// FUNCTION: 0051cab0
void ParamErrorBase::ctor_dtor() {
  for (unsigned __int64* it = idsBegin; it != idsEnd; ++it) {
    if (*it != g_nullId) {
      unsigned z = (unsigned)it & (unsigned)-(int)(it == 0);   // zero the compiler folds only after its constant CSE: keeps the zero register inside the loop
      ErrorLog log(z);
      IoResource res(it, 1, 1);
      Loaded* obj = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
      IList* pl = &list; pl->push_back(obj ? obj->f4 : z);
    }
  }
}
}
