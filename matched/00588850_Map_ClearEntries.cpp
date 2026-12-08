// STATUS: 98.9% only the stack slot of the spilled end iterator differs (original spills above the 8-byte range buffer)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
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

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WStr {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WStr(const WStr& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  ~WStr() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8); }
};
struct WLess { bool operator()(const WStr& a, const WStr& b) const ; };

struct Val {
  WStr a;
  int pad[7];
  WStr b;
  void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

typedef std::map<WStr, Val*, WLess, GameAlloc<std::pair<const WStr, Val*> > > M;

struct Reg;
struct Range { Reg* owner; M::iterator cur; M::iterator end; };

struct Reg : M {
  Range* InitRange(Range* r);
  void ClearEntries();


};

// FUNCTION: 00588850
void Reg::ClearEntries() {
  int tmp[2];
  Range* r = InitRange((Range*)tmp);
  if (r->owner) {
    M::iterator e = r->owner->end();
    for (M::iterator it = r->cur; it != e; ++it)
      delete it->second;
  }
  clear();
}
