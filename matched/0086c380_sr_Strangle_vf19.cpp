// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Stops the strangle magic and makes all its crystals vanish.
// NAME: sr::Strangle::Stop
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
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual Effect* GetEffect(Obj* owner);
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11();
    virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15();
    virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19();
    virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23();
    virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27();
    virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31();
    virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35();
    virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39();
    virtual void w40(); virtual void w41(); virtual void w42();
    virtual void SetEnabled(bool enabled);
    char pad4[0x1c - 4];
    Handle target;
    char pad20[0x60 - 0x20];
    Handle owner;
    bool CheckTarget(Obj* target);
};
struct Manager {
    void Submit(int* data);
};
extern Manager* g_manager;
typedef std::list<Handle*, GameAlloc<Handle*> > Targets;
typedef std::vector<Obj*, GameAlloc<Obj*> > Objects;

namespace sr {
struct Base {
    char pad[0xd8];
    void vf19();
};
struct Strangle : Base {
    Targets targets;
    void vf19();
};

// FUNCTION: 0086c380
void Strangle::vf19()
{
    Base::vf19();
    Objects objects;
    Targets::iterator it = targets.begin();
    if (targets.empty())
        return;
    objects.reserve(targets.size());
    int count = 0;
    while (it != targets.end()) {
        Obj* obj = (*it)->Get();
        if (obj) {
            objects.push_back(obj);
            ++count;
            ++it;
        } else {
            it = targets.erase(it);
        }
    }
    for (int i = 0; i < count; ++i) {
        Obj* obj = objects[i];
        Obj* target = obj->target.Get();
        if (obj && obj->CheckTarget(target)) {
            obj->SetEnabled(false);
            Effect* effect = obj->GetEffect(obj->owner.Get());
            g_manager->Submit(&effect->data);
        }
    }
}
}
