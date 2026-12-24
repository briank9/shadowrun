// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Adds a new crystal to the strangle magic.
// NAME: sr::Strangle::AddObject
#define _SECURE_SCL 0
#include <list>
#include <vector>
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

__forceinline Obj* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    return a == b ? e.obj : 0;
}

struct Handle {
    unsigned h;
    __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
struct Effect {
    char pad[0x24];
    int data;
};
struct Obj {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3)
    SLOT4(v4) SLOT4(v5)
    virtual void v6();
    virtual Effect* GetEffect(Obj* owner);
    SLOT16(w0) SLOT16(w1) SLOT16(w2)
    SLOT4(w3) SLOT4(w4) SLOT4(w5)
    virtual void w6();
    virtual void Attach(Obj* actor, void* spell);
    SLOT16(x0) SLOT16(x1)
    SLOT4(x2) SLOT4(x3) SLOT4(x4)
    virtual int Register(unsigned key);
#undef SLOT16
#undef SLOT4
    Handle handle;
    char pad8[8];
    unsigned mask;
    char pad14[0x60 - 0x14];
    Handle owner;
    char pad64[0x84 - 0x64];
    unsigned value;
    char pad88[0x324 - 0x88];
    int index;

    unsigned Key() const { return (~mask & value) | (~value & mask); }
};
struct Manager {
    void Submit(int* data);
};
extern Manager* g_manager;

struct HeapObject {
    static void* operator new(unsigned bytes) {
        void* p = Mem_AllocWithTlsHeap(bytes, DAT_011e86d8);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
struct Slot : HeapObject {
    int count, id;
    Slot() : count(-1), id(-1) {}
};
struct Target : HeapObject {
    Handle handle;
    int index;
    Target() { handle.h = 0; }
};
typedef std::list<Target*, GameAlloc<Target*> > Targets;
typedef std::vector<Slot*, GameAlloc<Slot*> > Slots;
namespace sr {
struct Strangle {
    char pad0[0x1c];
    Handle source;
    char pad20[0x38 - 0x20];
    Handle actor;
    char pad3C[0xd8 - 0x3c];
    Targets targets;
    Slots slots;
    void vf33(Obj* obj);
};

// FUNCTION: 0086dae0
void Strangle::vf33(Obj* obj)
{
    Obj* a = actor.Get();
    Obj* src = source.Get();
    obj->Attach(a, this);
    int i = obj->index;
    if (i >= (int)slots.size())
        slots.resize(i + 1, 0);
    Slot* slot = slots[i];
    if (!slot) {
        slot = new Slot;
        slot->count = 0;
        slots[i] = slot;
    }
    ++slot->count;
    if (slot->id == -1)
        slot->id = a->Register(src->Key());
    Target* target = new Target;
    target->handle = obj->handle;
    target->index = i;
    targets.push_back(target);
    Effect* effect = obj->GetEffect(obj->owner.Get());
    g_manager->Submit(&effect->data);
}
}
