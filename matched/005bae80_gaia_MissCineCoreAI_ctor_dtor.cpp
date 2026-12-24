// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates the empty script of a mission or cut scene and enters it in the mission.
// NAME: gaia::MissCineCoreAI::MissCineCoreAI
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
#include <vector>
#include <map>

struct E30 { E30(); ~E30(); int d[12]; };
struct VA { int a, b, c; };
struct VB { int a, b; };
struct V2 { int a; int b; int c; };

struct MapBlock {
  std::map<int, VB, std::less<int>, GameAlloc<std::pair<const int, VB> > > m;
  int a, b;
  MapBlock() : a(0), b(0) {}
  ~MapBlock();
};

struct Ifc { virtual void f(); };
struct Registry { void Insert(void* p); };
struct Hook { char pad[0x13c]; };
struct Hooks {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v3a();
  virtual void v3b();
  virtual void v3c();
  virtual void v3d();
  virtual void v3e();
  virtual void v3f();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v4a();
  virtual void v4b();
  virtual void v4c();
  virtual void v4d();
  virtual void v4e();
  virtual void Register(void* p);   // slot 0x4f (+0x13c)
};
extern Hooks* g_hooks;
extern Registry* g_registry;

namespace gaia {
struct AI {
  AI(int a);
  virtual ~AI();
  char pad_4[0xac - 4];
  bool fac;
  char pad_ad[0x178 - 0xad];
};
struct MissCineCoreAI : AI {
  std::vector<VA, GameAlloc<VA> > v178;
  int f188;
  std::vector<VA, GameAlloc<VA> > v18c;
  std::vector<V2, GameAlloc<V2> > v19c;
  MapBlock mb;
  E30 arr[8];
  E30 e340;
  MissCineCoreAI(int a);
  virtual ~MissCineCoreAI();
};
// FUNCTION: 005bae80
MissCineCoreAI::MissCineCoreAI(int a) : AI(a), f188(0) {
  fac = true;
  if (g_hooks)
    g_hooks->Register(this);
  if (g_registry)
    g_registry->Insert(this);
}
}
