// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Opens a sound file by its number, looking into the sound packages first.
// NAME: Adept::WSoundIO::OpenFileByNumber
// Adept::WSoundIO::vf00(key, reserved, ?, out): looks the key up in the map at +0x34 (else +0x24), wraps the found
// entry in a new 0x20-byte stream object, appends it to the list at +0x14 and fills the out descriptor.
#define _SECURE_SCL 0
#include <map>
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

void* __cdecl Game_New(unsigned int n);   // 0x4014fb

struct Entry { int pad_0[2]; int a; int b; };   // +8, +0xc
struct Stream {
  int refs; void* owner; Entry* entry; int pad_c; int x10; int x14; int x18; int pad_1c;
  static void* operator new(unsigned int n) { return Game_New(n); }
  Stream(void* o, Entry* e) : refs(1), owner(o), entry(e), x10(0), x14(0), x18(0) {}
};
struct OutDesc { int a; int b; int c; int d; int e; Stream* s; int f; };

typedef std::map<unsigned int, Entry*, std::less<unsigned int>, GameAlloc<std::pair<const unsigned int, Entry*> > > EMap;
typedef std::list<Stream*, GameAlloc<Stream*> > SList;

namespace Adept {
struct WSoundIO {
  virtual int vf00(int key, int reserved, int unused, OutDesc* out);
  int f4;              // +0x04
  int pad_8[3];
  SList streams;       // +0x14
  void* owner2;        // +0x20
  EMap map2;           // +0x24
  void* owner1;        // +0x30
  EMap map1;           // +0x34
};

// FUNCTION: 004e1120
int WSoundIO::vf00(int key, int reserved, int, OutDesc* out) {
  if (reserved != 0) return 0x1f;
  void* owner;
  EMap::iterator it;
  it = map1.find(key);
  if (it == map1.end()) {
    it = map2.find(key);
    if (it == map2.end()) return 0x42;
    owner = owner2;
  } else {
    owner = owner1;
  }
  Entry* e = it->second;
  Stream* s;
  streams.push_back(s = new Stream(owner, e));
  out->f = f4;
  out->s = s;
  out->a = e->a;
  out->b = e->b;
  out->e = 0;
  out->d = 0;
  out->c = 0;
  return 1;
}
}
