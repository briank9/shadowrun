// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Releases all resource records of a package.
// NAME: ResourcePackage_ReleaseRecords
#define _SECURE_SCL 0
#include <map>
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

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Cache;
struct Resource { void Release(Cache* c); };
struct Key { int a, b, c; bool operator<(const Key& o) const { return a < o.a; } };
struct Val { Resource* r; int x; };
typedef void (__cdecl *HookFn)(Cache*);
extern void* g_shutdownHook;

struct Cache {
  char pad0[0x138];
  std::map<Key, Val, std::less<Key>, GameAlloc<std::pair<const Key, Val> > > entries;  // 0x138
  _CRITICAL_SECTION cs;  // 0x144
  void ShutdownEntries();
};

// FUNCTION: 00485c30
void Cache::ShutdownEntries()
{
  HookFn f = (HookFn)DecodePointer(g_shutdownHook);
  if (f) f(this);
  ScopedLock lock(&cs);
  typedef std::map<Key, Val, std::less<Key>, GameAlloc<std::pair<const Key, Val> > >::iterator It;
  It e = entries.end();
  for (It it = entries.begin(); it != e; ++it)
    it->second.r->Release(this);
}
