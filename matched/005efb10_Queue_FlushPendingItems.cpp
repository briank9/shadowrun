// STATUS: MATCH
// NAME: Queue_AppendPendingTo
// DOES: [AI] Appends every pending item of the queue to a list of references, with the four flag bits of each new entry cleared; the queue itself is not changed.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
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

struct Item;
struct RefFlags {
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
    RefFlags() { a = b = c = d = 0; }
    RefFlags(const RefFlags& o) { a = b = c = d = 0; a = o.a; b = o.b; c = o.c; d = o.d; }
    RefFlags& operator=(const RefFlags& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; }
};
struct Ref {
    Item* item;
    RefFlags flags;
    Ref(Item* i) { item = i; }
};
typedef std::vector<Ref, GameAlloc<Ref>> RefVec;
typedef std::vector<Item*, GameAlloc<Item*>> ItemVec;
// The list's own push_back, inlined here as in the original.
template<> __forceinline void RefVec::push_back(const Ref& value) {
    if (size() < capacity()) _Mylast = _Ufill(_Mylast, 1, value);
    else _Insert_n(end(), 1, value);
}
struct Queue { char pad_0[8]; ItemVec pending; void AppendPendingTo(RefVec& out); };
// FUNCTION: 005efb10
void Queue::AppendPendingTo(RefVec& out) {
    for (ItemVec::iterator it = pending.begin(); it != pending.end(); ++it)
        out.push_back(Ref(*it));
}
