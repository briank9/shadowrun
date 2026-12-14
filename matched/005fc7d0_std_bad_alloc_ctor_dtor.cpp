// STATUS: 98.5% Obj::operator= deep copy; only the first bitfield copy differs: ours hoists the dst [+0x64] load above the f61/f68 stores (xor order dst^src vs src^dst)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* g_itemHeap;   // 0x1279c10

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

struct Item {
  int d[12];
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_itemHeap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_itemHeap); }
};

typedef std::vector<Item*, GameAlloc<Item*> > ItemVec;

struct S20 {
  int d[8];
  S20& operator=(const S20& o);     // 0x5e6eb0
};
struct P18 {
  int d[6];
  P18& operator=(const P18& o);     // 0x5fbfd0
};

struct Obj {
  S20 a;              // +0
  S20 b;              // +0x20
  S20 c;              // +0x40
  char f60;           // +0x60
  char f61;
  char f62;
  unsigned bit0 : 1;  // +0x64
  unsigned bit1 : 1;
  unsigned bit2 : 1;
  unsigned bit3 : 1;
  int f68;            // +0x68
  int f6c;            // +0x6c
  P18 pos;            // +0x70
  float f88;          // +0x88
  ItemVec v1;         // +0x8c
  int pad_9c[2];
  ItemVec v2;         // +0xa4
  int pad_b4[2];
  int fbc;            // +0xbc
  int fc0;            // +0xc0
  void ReleaseList();               // 0x5fbb70
  Obj& operator=(const Obj& o);
};

// FUNCTION: 005fc7d0
Obj& Obj::operator=(const Obj& o)
{
  a = o.a;
  b = o.b;
  c = o.c;
  f60 = o.f60;
  f61 = o.f61;
  f68 = o.f68;
  bit0 = o.bit0;
  bit1 = o.bit1;
  bit2 = o.bit2;
  bit3 = o.bit3;
  f6c = o.f6c;
  pos = o.pos;
  f88 = o.f88;
  f62 = o.f62;
  ReleaseList();
  v1.reserve(o.v1.size());
  for (unsigned i = 0; i < o.v1.size(); i++)
    v1.push_back(new Item(*(o.v1.begin() + i)[0]));
  v2.reserve(o.v2.size());
  for (unsigned i = 0; i < v2.size(); i++)
    v2.push_back(new Item(*(o.v2.begin() + i)[0]));
  fbc = o.fbc;
  fc0 = o.fc0;
  return *this;
}
