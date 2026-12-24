// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Adds a sound object to the sound engine.
// NAME: Adept::WSoundManager::RegisterGameObject
#define _SECURE_SCL 0
#include <map>
#include <new>
template<class T> inline T Tn(T x){ return x ? x : x; }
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

namespace AK { enum AKRESULT { AK_Success = 1 }; namespace SoundEngine { AKRESULT RegisterGameObj(unsigned long id, const char* name); } }
int __cdecl Snp(char* buf, unsigned n, const char* fmt, ...);   // 0x4db650

struct NameStr { int a; const wchar_t* s; };
struct GameObj { int a, b; NameStr* name; };

typedef std::map<unsigned long, unsigned long, std::less<unsigned long>, GameAlloc<std::pair<const unsigned long, unsigned long> > > IdMap;

struct LockedMap {
  IdMap m;                 // +0x00
  struct Lock { int cs[6]; volatile long users;
    void Enter() { EnterCriticalSection(this); InterlockedIncrement(&users); }
    void Leave() { InterlockedDecrement(&users); LeaveCriticalSection(this); }
  } lock;  // +0x0c, users +0x24
  __forceinline void Set(const unsigned long& k, unsigned long v) {
    lock.Enter();
    m[k] = v;
    lock.Leave();
  }
};

struct MapGuard {
  LockedMap* c;
  IdMap::iterator it;
  __forceinline MapGuard(LockedMap* p, const unsigned long& k) : c(p) {
    c->lock.Enter();
    it = c->m.find(k);
  }
  ~MapGuard() {
    c->lock.Leave();
  }
};

struct SoundMgr {
  char pad_0[0xd];
  bool active;             // +0x0d
  char pad_e[0x58 - 0xe];
  LockedMap objs;          // +0x58
  void RegisterGameObject(unsigned long p);
};

// FUNCTION: 004e3f20
void SoundMgr::RegisterGameObject(unsigned long p) {
  unsigned long id = p;
  GameObj* obj = (GameObj*)p;
  MapGuard g(Tn(&objs), id);
  if (g.it == g.c->m.end()) {
    if (active) {
      char buf[128];
      Snp(buf, 0x80, "%S %08x", obj->name->s, obj);
      buf[127] = 0;
      if (AK::SoundEngine::RegisterGameObj(p, buf) != AK::AK_Success)
        return;
    }
    objs.Set(id, p);
  }
}
