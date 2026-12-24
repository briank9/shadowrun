// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Moves all characters of a squad to a squad, to the squad of the same name in a platoon, or to that of an encounter.
// NAME: gaia::Action_Migrate::MoveSquad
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


struct Obj;
typedef std::list<unsigned, GameAlloc<unsigned> > L;
struct IdList : L {
  int cursor;
  IdList() : cursor(-1) {}
  ~IdList();               // 0x480fc0
};
struct CacheIter {
  IdList* cache;
  int pos;
  CacheIter(IdList* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Obj* Next();           // 0x480de0
  void Release();        // 0x480d20
};
struct Key { int x; };
struct Holder { Obj* Resolve(); };   // 0x5988c0

#define V5(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4();
#define V10(n) V5(n##a) V5(n##b)
struct Obj {
  V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j)   // 100
  virtual void k0(); virtual void k1();
  virtual Holder* GetHolder();    // 0x198
  unsigned id;
  char pad8[0x8c - 8];
  IdList cache;            // 0x8c
  char pad9c[0x16c - 0x9c];
  Key key;                 // 0x16c
  Obj* FindChild(Key* k);   // 0x59bc90
  Obj* FindByName(Key* k);  // 0x5a2f90
};
struct StateMgr {
  void ProcessWithPathSep(Obj* o, Obj* arg);       // 0x5a96f0
  void Process(Obj* o, Obj* arg, int mode);
};

// FUNCTION: 005a98b0
void StateMgr::Process(Obj* o, Obj* arg, int mode) {
  switch (mode) {
  case 5:
  {
    Obj* n = arg->FindChild(&o->GetHolder()->Resolve()->key);
    Process(o, n, 6);
    return;
  }
  case 6:
  {
    Obj* n = arg->FindByName(&o->key);
    Process(o, n, 7);
    return;
  }
  case 7: {
    IdList* c = &o->cache;
    IdList tmp;
    {
      __declspec(align(8)) CacheIter it(c);
      it.Reset();
      for (Obj* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        tmp.push_back(e ? e->id : 0);
      }
    }
    {
      __declspec(align(8)) CacheIter it(&tmp);
      it.Reset();
      for (Obj* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        ProcessWithPathSep(e, arg);
      }
    }
    return;
  }
  }
}
