// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts copies of an entry into a list of entries with a shared text and a number.
// NAME: NamedVector_InsertCopies_00589af0
#define _SECURE_SCL 0
#include <vector>
#include <new>

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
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
  __declspec(noinline) pointer allocate(size_type n) {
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

struct RcString {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    RcString(const RcString& o) : p(o.p) { if (p) { long* rc = Rc(); InterlockedIncrement(rc); } }
    ~RcString() { if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); }
    RcString() : p(0) {}
    RcString& operator=(const RcString& o) {
        if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(p - 4, DAT_011e86d8);
        p = o.p;
        if (p) InterlockedIncrement(Rc());
        return *this;
    }
};
struct Entry {
    RcString name;
    int value;
};
typedef std::vector<Entry, GameAlloc<Entry> > List;

// FUNCTION: 00589af0
void Insert(List& v, List::iterator where, unsigned count, const Entry& value) {
    v.insert(where, count, value);
}
