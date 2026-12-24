// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Empties the list of areas that characters must not enter.
// NAME: BlockedAreas::Clear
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
#include <vector>

struct WString {
  void* p;
  WString(const WString& o);
  ~WString();
  WString& operator=(const WString& o);
};

typedef std::vector<void*, GameAlloc<void*> > PV;
namespace std {
template<> WString* _Copy_opt<WString*, WString*, random_access_iterator_tag>(WString* f, WString* l, WString* d,
    random_access_iterator_tag, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag);
template<> void _Destroy_range<WString, GameAlloc<WString> >(WString* f, WString* l, GameAlloc<WString>& al,
    _Nonscalar_ptr_iterator_tag);
}
typedef std::vector<WString, GameAlloc<WString> > V0;
struct V : V0 {
  friend struct Obj;
  __forceinline void Clear() {
    pointer l = _Mylast;
    if (_Myfirst != l) {
      pointer p = stdext::unchecked_copy(_Mylast, _Mylast, _Myfirst);
      _Destroy(p, _Mylast);
      _Mylast = p;
    }
  }
};

struct Obj {
  PV ptrs;            // +0x00
  V names;            // +0x10
  void Clear();
};

// FUNCTION: 007dac40
void Obj::Clear() {
  PV::iterator e = ptrs.end();
  for (PV::iterator it = ptrs.begin(); it != e; ++it)
    Mem_FreeOrRelease(*it, DAT_011e86d8);
  ptrs.clear();
  names.Clear();
}
