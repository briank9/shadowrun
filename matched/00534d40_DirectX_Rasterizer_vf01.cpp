// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Shuts the drawing layer down and lets go of the graphics card.
// NAME: DirectX::Rasterizer::Shutdown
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

struct SListEntry { SListEntry* next; void* val; SListEntry(void* v) : val(v) {} };
extern "C" __declspec(dllimport) SListEntry* __stdcall InterlockedPushEntrySList(void* head, SListEntry* e);
extern char g_freeList[];    // 0x01279670

__forceinline void PushFree(void* const& o) {
  SListEntry* e = (SListEntry*)Mem_AllocWithTlsHeap(8, DAT_011e86d8);
  if (e == 0) throw std::bad_alloc();
  InterlockedPushEntrySList(g_freeList, new (e) SListEntry(o));
}

struct Res { int pad[2]; int refs; };   // refcount at +8

struct Entry { Res* r[4]; int x; };
template<class Value>
struct ResourceMap : std::map<int, Value, std::less<int>, GameAlloc<std::pair<const int, Value> > > {
    static void operator delete(void* p) throw() {
        Mem_FreeOrRelease(p, DAT_011e86d8);
    }
};
struct Pool {
    virtual long __stdcall QueryInterface(const void*, void**) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
struct FPStateSaver {
    int saved;
    bool active, save, restore;
    FPStateSaver() : save(false), restore(true) {}
    virtual ~FPStateSaver() {}
};

namespace DirectX {
struct Rasterizer {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    int pad4[2];
    bool stopped;
    int pad10;
    ResourceMap<Entry>* entries;
    ResourceMap<Res*>* resources;
    Pool* pool;
    Res* current;
};

// FUNCTION: 00534d40
void Rasterizer::vf01() {
    if (!stopped) {
        vf02();
        delete entries;
        entries = 0;
        ResourceMap<Res*>* m = resources;
        ResourceMap<Res*>::iterator end = m->end();
        for (ResourceMap<Res*>::iterator it = m->begin(); it != end; ++it) {
            Res* r = it->second;
            if (--r->refs == 0) PushFree(r);
        }
        delete resources;
        resources = 0;
        Res* cur = current;
        if (cur && --cur->refs == 0) PushFree(cur);
        current = 0;
        {
            FPStateSaver fps;
            if (pool) pool->Release();
            pool = 0;
        }
        stopped = true;
    }
}
}
