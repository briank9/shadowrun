// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Destroys the network update of a weapon with its waiting shots.
// NAME: sr::WeaponUpdate::~WeaponUpdate
#define _SECURE_SCL 0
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

namespace Netlib {
struct Bitstream {
  char pad_0[0x14];
  void SetFlagOne4();   // 0x65d1c0
  ~Bitstream();         // 0x65df80
};
}

struct Item {
  int f0, f4;
  Netlib::Bitstream bs;
  ~Item() { bs.SetFlagOne4(); }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

typedef std::vector<Item*, GameAlloc<Item*> > V;

namespace sr {
struct NetUpdate {
  virtual ~NetUpdate();
  char pad_4[0x274];
};

struct WeaponUpdate : NetUpdate {
  V items;   // +0x278
  void Shutdown() throw();  // 0x93e370
  virtual ~WeaponUpdate();
};

// FUNCTION: 0093e910
WeaponUpdate::~WeaponUpdate()
{
  for (V::iterator it = items.begin(); it != items.end(); ) {
    Item* p = *it;
    ++it;
    delete p;
  }
  Shutdown();
}
}
