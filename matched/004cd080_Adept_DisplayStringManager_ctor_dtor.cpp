// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Text] Destroys the manager of displayed texts with all its text tables.
// NAME: Adept::DisplayStringManager::~DisplayStringManager
// Adept::DisplayStringManager::~DisplayStringManager: vptr store, inline ~_Tree of the map member at +0xc
// (out-of-line erase(begin,end) 004cca60, free head, zero head/size), then the out-of-line base dtor.
#define _SECURE_SCL 0
#include <set>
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

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct V {
  char* str;
  char rest[16];
  long* Rc() const { return (long*)(str - 4); }
  ~V() {
    if (str != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(str - 4, DAT_011e86d8);
  }
};
struct VLess { bool operator()(const V&, const V&) const { return false; } };
typedef std::set<V, VLess, GameAlloc<V> > M;

namespace Adept {

struct ManagerBase {
    virtual ~ManagerBase();
    int f4;
    int f8;
};

struct DisplayStringManager : ManagerBase {
    virtual ~DisplayStringManager();
    M m_map;
    bool m_flag;
};

// FUNCTION: 004cd080
DisplayStringManager::~DisplayStringManager()
{
}

}
