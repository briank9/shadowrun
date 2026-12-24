// STATUS: MATCH
// gaia::AIUtil_AStar dtor: ResetLists() throw() leaves only the two list members as EH states (0,1).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] A* search: destroys the search with its lists.
// NAME: gaia::AIUtil_AStar::~AIUtil_AStar
#define _SECURE_SCL 0
#include <vector>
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


struct V { int a; };
typedef std::list<V, GameAlloc<V> > L;
struct Elem {
    int d[10];
    Elem();
    ~Elem() throw();
};

namespace gaia {
class AIUtil_AStar {
public:
    AIUtil_AStar();
    virtual ~AIUtil_AStar();
    void ResetLists() throw();
    bool b4;
    int f8;
    int fc;
    int f10;
    int f14;
    L l18;
    L l24;
    Elem arr[4];
    std::vector<int*, GameAlloc<int*> > v;
};

// FUNCTION: 00603a50
AIUtil_AStar::~AIUtil_AStar()
{
    ResetLists();
}
}
