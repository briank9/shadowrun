// STATUS: MATCH
// Template 004f3a40/004f3580 (ScopedLock + LiveIter) + CacheIter walk.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Saves the state of the running game world.
// NAME: gaia::gaiaWorld::SaveState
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

struct Stream {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void Write(const void* p, int n);   // 0x1c
};
struct Obj {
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
  virtual void v0A();
  virtual void v0B();
  virtual void v0C();
  virtual void v0D();
  virtual void v0E();
  virtual void v0F();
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
  virtual void v1A();
  virtual void v1B();
  virtual void v1C();
  virtual void v1D();
  virtual void v1E();
  virtual void v1F();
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
  virtual void v2A();
  virtual void v2B();
  virtual void v2C();
  virtual void v2D();
  virtual void v2E();
  virtual void v2F();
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
  virtual void v3A();
  virtual void v3B();
  virtual void v3C();
  virtual bool IsSaveable();   // 0xf4
  void Serialize(Stream* s, int ctx);   // 0x46e150
};
struct Handle { unsigned h; };
typedef std::list<Handle, GameAlloc<Handle> > L;

struct LiveIter {
  L* list;
  L::iterator it;
  LiveIter(L* l) : list(l), it() {}
  LiveIter& First();     // 0x4ecc10
  Obj* AdvanceValid();   // 0x4ecb40
  LiveIter& Next();      // 0x4f2dd0
};

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct Lock { _CRITICAL_SECTION cs; long count; };
struct ScopedLock {
  Lock* lk;
  ScopedLock(Lock* l) { lk = l; EnterCriticalSection(&l->cs); InterlockedIncrement(&l->count); }
  ~ScopedLock() { InterlockedDecrement(&lk->count); LeaveCriticalSection(&lk->cs); }
};

struct Entry {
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
  virtual void v0A();
  virtual void v0B();
  virtual void v0C();
  virtual void v0D();
  virtual void v0E();
  virtual void Save(Stream* s, int ctx);   // 0x3c
};
struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};
struct Pool { int ReleaseInactive(); };   // 0x4808c0
struct World {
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
  virtual void v0A();
  virtual void v0B();
  virtual void v0C();
  virtual void v0D();
  virtual void v0E();
  virtual void v0F();
  virtual void v10();
  virtual void Save(Stream* s, int ctx);   // 0x44
  char pad_4[0x9c - 4];
  char cache[1];   // 0x9c
};
extern World* g_world;   // 0x1279074

namespace gaia {
struct gaiaWorld {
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
  virtual void v0A();
  virtual void v0B();
  virtual void v0C();
  virtual void v0D();
  virtual void v0E();
  virtual void v0F();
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
  virtual void v1A();
  virtual void v1B();
  virtual void v1C();
  virtual void v1D();
  virtual void v1E();
  virtual void v1F();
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
  virtual void v2A();
  virtual void v2B();
  virtual void v2C();
  virtual void v2D();
  virtual void v2E();
  virtual void v2F();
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
  virtual void v3A();
  virtual void v3B();
  virtual void v3C();
  virtual void v3D();
  virtual void v3E();
  virtual void v3F();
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
  virtual void v4A();
  virtual void v4B();
  virtual void vf4C(Stream* s, int ctx);
  char pad_4[0xdc - 4];
  L live;          // 0xdc
  char pad_e8[4];
  Lock lock;       // 0xec
};

// FUNCTION: 004f3720
void gaiaWorld::vf4C(Stream* s, int ctx)
{
  int count = 0;
  {
    ScopedLock g(&lock);
    LiveIter it(&live);
    it.First();
    while (Obj* o = it.AdvanceValid()) {
      it.Next();
      if (o->IsSaveable())
        count++;
    }
    s->Write(&count, 4);
  }
  {
    ScopedLock g(&lock);
    LiveIter it(&live);
    it.First();
    while (Obj* o = it.AdvanceValid()) {
      it.Next();
      if (o->IsSaveable())
        o->Serialize(s, ctx);
    }
  }
  g_world->Save(s, ctx);
  Cache* cc = (Cache*)g_world->cache;
  __declspec(align(8)) CacheIter c(cc);
  c.Reset();
  int n = ((Pool*)cc)->ReleaseInactive();
  s->Write(&n, 4);
  for (Entry* e = c.Next(); e != 0; e = c.Next()) {
    c.Release();
    e->Save(s, ctx);
  }
}
}
