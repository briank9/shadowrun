// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Gives a platoon a list of goal areas and tells its squads.
// NAME: sr::srPlatoon::AddGoalAreas
#define _SECURE_SCL 0
#include <vector>
#include <list>
#include <new>
// Owner::Rebuild(src): push every src entry value onto the list at +0x22c, push new Wrapper(src) onto the vector
// at +0x21c, reset +0x258, then bump +0x358 of every entry of the cache at +0x8c.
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



struct SrcEntry { int pad_0; int value; };
struct Src {
  int Count();                 // 0x4808c0
  SrcEntry* GetNth(int i);     // 0x480a20
};

struct Wrapper {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Wrapper(Src* s);   // 0x846d60
  int d[0x10 / 4];
};
typedef std::list<int, GameAlloc<int> > List;
typedef std::vector<Wrapper*, GameAlloc<Wrapper*> > Vec;

struct Entry { char pad_0[0x358]; int count; };
struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct Owner {
  char pad_0[0x8c];
  char cache[0x21c - 0x8c];   // +0x8c
  Vec vec;                    // +0x21c
  List list;                  // +0x22c
  char pad_238[0x258 - 0x238];
  float f258;                 // +0x258
  void Rebuild(Src* src);
};

// FUNCTION: 00847a20
void Owner::Rebuild(Src* src)
{
  int n = src->Count();
  if (n != 0) {
    for (int i = 0; i < n; i++) {
      SrcEntry* e = src->GetNth(i);
      list.push_back(e ? e->value : 0);
    }
    vec.push_back(new Wrapper(src));
    f258 = 0.0f;
    CacheIter it((Cache*)cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      e->count++;
    }
  }
}
