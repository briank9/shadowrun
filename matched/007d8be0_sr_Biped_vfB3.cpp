// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Holds back essence for a lasting magic under a given number.
// NAME: sr::Biped::AddEssenceHoldWithId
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
  __forceinline pointer allocate(size_type n) {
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
  int key;
  bool flag;
  int value;
  float fvalue;
  int pad;
};
typedef std::list<Entry*, GameAlloc<Entry*> > EntryList;

struct Biped {
  char pad_0[0x974];
  EntryList entries;
  int vfB3(int key, int value);
};

// FUNCTION: 007d8be0 ?vfB3@Biped@@QAEHHH@Z
int Biped::vfB3(int key, int value)
{
  for (EntryList::iterator it = entries.begin(); it != entries.end(); ) {
    Entry* e = *it; ++it;
    if (e->key == key)
      return key;
  }
  Entry* e = GameAlloc<Entry>().allocate(1);
  e->flag = false;
  e->fvalue = (float)value;
  e->value = value;
  e->key = key;
  entries.push_back(e);
  return key;
}
