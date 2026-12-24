// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Holds back essence for a lasting magic and returns the number of this hold.
// NAME: sr::Biped::AddEssenceHold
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

struct Entry {
  int id;
  bool b4;
  int v8;
  float fc;
  int f10;
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Entry() : b4(false) {}
};

namespace sr {
struct Biped {
  virtual void vf00();
  int Add(int v);
  __forceinline int NextId() {
    int mn = 0, mx = 0;
    bool first = true;
    std::list<Entry*, GameAlloc<Entry*> >::iterator it = entries.begin(), last = entries.end();
    if (it != last) {
    do {
      Entry* e = *it;
      ++it;
      if (first) {
        mn = e->id;
        first = false;
        mx = mn;
      } else {
        if (e->id < mn) mn = e->id;
        if (e->id > mx) mx = e->id;
      }
    } while (it != last);
    if (mn <= 0) return mx + 1;
    }
    return 0;
  }
  char pad[0x970];
  std::list<Entry*, GameAlloc<Entry*> > entries;
};

// FUNCTION: 007d8b00 ?Add@Biped@sr@@QAEHH@Z
int Biped::Add(int v)
{
  int id = NextId();
  Entry* p = new Entry;
  p->fc = (float)v;
  p->v8 = v;
  p->id = id;
  entries.push_back(p);
  return id;
}
}
