// STATUS: MATCH
// CacheIter::FindNext: resume a Cache list walk at the stored iterator; first live handle wins.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Loads all world objects from a saved state.
// NAME: sr::ObjectManager::Load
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

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

typedef std::list<Handle, GameAlloc<Handle> > L;

struct __declspec(align(16)) Transform {
    float matrix[3][4];
};
struct Obj {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1)
    virtual void Loaded();
    virtual void v33();
    virtual void v34();
    virtual void Attach(Obj*);
    virtual void SetTransform(const Transform&);
    virtual void UpdateTransform(const Transform&, bool);
    SLOT4(v38) SLOT4(v42)
    virtual void SetFlags(unsigned, unsigned);
#undef SLOT16
#undef SLOT4
    Handle handle;
};
struct HandleList480fc0 {
    L items;
    HandleList480fc0* next;
    HandleList480fc0() : next((HandleList480fc0*)-1) {}
    ~HandleList480fc0();
    void Add(Obj* o) {
        Handle h;
        if (o) h = o->handle;
        else h.h = 0;
        items.push_back(h);
    }
};
struct CacheIter {
    HandleList480fc0* cache;
    void* node;
    CacheIter(HandleList480fc0* c) : cache(c), node(0) { Reclaim(); }
    void Reclaim();
    void Advance();
    Obj* FindNext();
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void* p, int n);
};
struct Context;
extern void* g_class;
Obj* Serial_CreateObjectFromClass(Stream*, Context*, int, void*);

namespace sr {
struct ObjectManager {
    char pad[0x9c];
    Handle owner;
    void SwapHandlers(Obj*);
    void vf12(Stream* stream, Context* context);
};
extern ObjectManager* g_manager;

// FUNCTION: 004ed5e0
void ObjectManager::vf12(Stream* stream, Context* context)
{
    HandleList480fc0 cache;
    int count;
    stream->Read(&count, sizeof(count));
    for (int i = 0; i < count; ++i) {
        bool swap;
        int id;
        Transform t;
        stream->Read(&swap, sizeof(swap));
        stream->Read(&id, sizeof(id));
        stream->Read(&t, sizeof(t));
        Obj* o = Serial_CreateObjectFromClass(stream, context, id, g_class);
        cache.Add(o);
        o->SetTransform(t);
        o->SetFlags(0, ~0x20u);
        if (!swap) {
            g_manager->owner.Get()->Attach(o);
            o->UpdateTransform(t, true);
        } else {
            g_manager->owner.Get()->Attach(o);
            g_manager->SwapHandlers(o);
        }
    }
    CacheIter it(&cache);
    while (Obj* o = it.FindNext()) {
        it.Advance();
        o->Loaded();
    }
}
}
