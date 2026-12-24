// STATUS: MATCH
// EH frame without state stores: non-polymorphic data base (no dtor) + std::map member (out-of-line _Buynode) + dead call in the body.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Creates the screen for the public match preferences with its starting values.
// NAME: CPublicMatch_Preferences::CPublicMatch_Preferences
#define _SECURE_SCL 0
#include <map>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;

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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct Val16 { int a[4]; };
typedef std::map<int, Val16, std::less<int>, GameAlloc<std::pair<const int, Val16> > > M;

struct Q4 { int a, b, c, d; Q4() : a(0), b(0), c(0), d(0) {} };
struct SceneBase {
    struct Z8 { int v[8]; Z8() { v[0]=0; v[1]=0; v[2]=0; v[3]=0; v[4]=0; v[5]=0; v[6]=0; v[7]=0; } } z;
    bool b24;
    bool b25;
    int f28;
    struct Pair { int a, b; void Set(int v) { a = v; b = v; } } p2c;
    bool b34;
    int f38;
    int pad_3c[4];
    int f4c;
    bool b50;
    SceneBase() { p2c.Set(4); f38 = 0; b24 = true; b34 = false; b25 = false; f4c = 0; b50 = false; }
};
struct SceneMid : SceneBase {
    SceneMid() { }
};

struct CPublicMatch_Preferences : SceneMid {
    int f54;
    int pad58[(0x1ec - 0x58) / 4];
    int f1ec, f1f0, f1f4, f1f8; Q4 q1fc;
    M map;              // +0x20c
    int f218;
    int f21c, f220, f224;
    int f228;
    int f22c, f230, f234, f238;
    int f23c;
    int f240, f244, f248, f24c;
    int f250;
    int f254, f258, f25c, f260, f264, f268;
    int f26c[4];
    int f27c;
    int f280;
    int f284, f288, f28c, f290;
    int f294;
    CPublicMatch_Preferences();
    void Foo();
    virtual ~CPublicMatch_Preferences();
};

// FUNCTION: 00426250 ??0CPublicMatch_Preferences@@QAE@XZ
CPublicMatch_Preferences::CPublicMatch_Preferences()
    : f54(8), f1ec(7), f1f0(4), f1f4(0), f1f8(0xb),
      f21c(0), f220(0), f224(0), f22c(0), f230(0), f234(0), f238(0),
      f240(0), f244(0), f248(0), f24c(4), f254(0), f258(0), f25c(0), f260(0), f264(0), f268(0),
      f27c(0), f284(0), f288(0), f28c(0), f290(0)
{
    int z = 0;
    if (z) Foo();
}
