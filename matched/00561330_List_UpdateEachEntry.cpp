// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Lets all shaders set up their graphics memory again after the graphics device was reset.
// NAME: ShaderList_OnResetDevice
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

struct Obj {
  virtual void __stdcall v00();
  virtual void __stdcall v01();
  virtual void __stdcall v02();
  virtual void __stdcall v03();
  virtual void __stdcall v04();
  virtual void __stdcall v05();
  virtual void __stdcall v06();
  virtual void __stdcall v07();
  virtual void __stdcall v08();
  virtual void __stdcall v09();
  virtual void __stdcall v0a();
  virtual void __stdcall v0b();
  virtual void __stdcall v0c();
  virtual void __stdcall v0d();
  virtual void __stdcall v0e();
  virtual void __stdcall v0f();
  virtual void __stdcall v10();
  virtual void __stdcall v11();
  virtual void __stdcall v12();
  virtual void __stdcall v13();
  virtual void __stdcall v14();
  virtual void __stdcall v15();
  virtual void __stdcall v16();
  virtual void __stdcall v17();
  virtual void __stdcall v18();
  virtual void __stdcall v19();
  virtual void __stdcall v1a();
  virtual void __stdcall v1b();
  virtual void __stdcall v1c();
  virtual void __stdcall v1d();
  virtual void __stdcall v1e();
  virtual void __stdcall v1f();
  virtual void __stdcall v20();
  virtual void __stdcall v21();
  virtual void __stdcall v22();
  virtual void __stdcall v23();
  virtual void __stdcall v24();
  virtual void __stdcall v25();
  virtual void __stdcall v26();
  virtual void __stdcall v27();
  virtual void __stdcall v28();
  virtual void __stdcall v29();
  virtual void __stdcall v2a();
  virtual void __stdcall v2b();
  virtual void __stdcall v2c();
  virtual void __stdcall v2d();
  virtual void __stdcall v2e();
  virtual void __stdcall v2f();
  virtual void __stdcall v30();
  virtual void __stdcall v31();
  virtual void __stdcall v32();
  virtual void __stdcall v33();
  virtual void __stdcall v34();
  virtual void __stdcall v35();
  virtual void __stdcall v36();
  virtual void __stdcall v37();
  virtual void __stdcall v38();
  virtual void __stdcall v39();
  virtual void __stdcall v3a();
  virtual void __stdcall v3b();
  virtual void __stdcall v3c();
  virtual void __stdcall v3d();
  virtual void __stdcall v3e();
  virtual void __stdcall v3f();
  virtual void __stdcall v40();
  virtual void __stdcall v41();
  virtual void __stdcall v42();
  virtual void __stdcall v43();
  virtual void __stdcall v44();
  virtual void __stdcall v45();
  virtual void __stdcall Update();   // 0x118
};
struct Inner { char pad_0[0x18]; Obj* obj; };

typedef std::map<__int64, Inner*, std::less<__int64>, GameAlloc<std::pair<const __int64, Inner*> > > EntryMap;

struct Lock {
  void Enter();   // 0xbbb660
  void Leave();   // 0xbbb6a0
};

struct Owner {
  EntryMap map;   // 0
  Lock lock;      // 0xc
};

struct LockedIter {
  Owner* g;
  EntryMap::iterator it;
  LockedIter(Owner* o) : g(o) { o->lock.Enter(); it = o->map.begin(); }
  ~LockedIter() { g->lock.Leave(); }
};

extern Owner* g_owner;   // 0x01279b0c

// FUNCTION: 00561330
void List_UpdateEachEntry()
{
  LockedIter li(g_owner);
  for (; li.it != li.g->map.end(); ++li.it) {
    li.it->second->obj->Update();
  }
}
