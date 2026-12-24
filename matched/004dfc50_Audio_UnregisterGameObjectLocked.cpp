// STATUS: MATCH
// Audio_UnregisterGameObjectLocked: under the locked id map (real VS2005 std::map), finds the id; if present, unregisters it with Wwise (when active) and erases it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Removes a sound object from the sound engine.
// NAME: Adept::WSoundManager::UnregisterGameObject
#define _SECURE_SCL 0
#include <map>
#include <new>
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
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

namespace AK { enum AKRESULT { AK_Success = 1 }; namespace SoundEngine { AKRESULT UnregisterGameObj(unsigned long id); } }
typedef std::map<unsigned long, int, std::less<unsigned long>, GameAlloc<std::pair<const unsigned long, int> > > IdMap;

struct LockedMap {
  IdMap m;                 // +0x00
  struct Lock { int cs[6]; volatile long users; } lock;  // +0x0c, users +0x24
};

struct MapGuard {
  LockedMap* c;
  IdMap::iterator it;
  MapGuard(LockedMap* p, const unsigned long& k) : c(p) {
    LockedMap::Lock* l = &c->lock;
    EnterCriticalSection(l);
    InterlockedIncrement(&l->users);
    it = c->m.find(k);
  }
  ~MapGuard() {
    LockedMap::Lock* l = &c->lock;
    InterlockedDecrement(&l->users);
    LeaveCriticalSection(l);
  }
};

struct AudioMgr {
  char pad_0[0xd];
  bool active;             // +0x0d
  char pad_e[0x58 - 0xe];
  LockedMap objs;          // +0x58
  void UnregisterGameObjectLocked(unsigned long id);
};

// FUNCTION: 004dfc50
void AudioMgr::UnregisterGameObjectLocked(unsigned long id) {
  MapGuard g(&objs, id);
  if (g.it != g.c->m.end()) {
    if (active) AK::SoundEngine::UnregisterGameObj(id);
    g.c->m.erase(g.it);
  }
}
