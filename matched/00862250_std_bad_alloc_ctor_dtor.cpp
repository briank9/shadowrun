// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Starts the next numbered world update and drops the oldest one when 32 are stored.
// NAME: sr::WorldUpdateVersionManager::CreateVersion
// Pool of up to 0x20 objects in a list<T*,GameAlloc>: drop the oldest when full, create a new one with the next id.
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

struct Conn {   // 0xf8 bytes
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Conn(unsigned int id, void* owner, int a, int b) throw();   // 0x85d940
  ~Conn();                                                      // 0x862140
  int pad_0[5];
  int id;      // +0x14
  int pad_18[(0xf8 - 0x18) / 4];
};

typedef std::list<Conn*, GameAlloc<Conn*> > ConnList;

struct ConnPool {
  Conn* last;
  ConnList list;
  int f10;
  Conn* Create(int a, int b);
};

// FUNCTION: 00862250
Conn* ConnPool::Create(int a, int b)
{
  unsigned int id = 0;
  if (list.size() == 0x20) {
    Conn* f = list.front();
    list.pop_front();
    delete f;
  }
  if (list.size() > 0)
    id = (list.back()->id + 1) & 0xffff;
  Conn* p = new Conn(id, &f10, a, b);
  Conn* q = p;
  list.push_back(q);
  last = p;
  return p;
}
