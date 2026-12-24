// STATUS: MATCH
// DOES: [Core] Finds the registry entry whose handle resolves to the given object, notifies the owner with the entry's argument, removes and frees the entry, then removes the object by handle id.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <list>
#include <new>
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
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
template<class T> struct Ref {
  T* p;
  Ref(T* x) : p(x) {}
  T* operator->() const { return p; }
  bool operator==(const Ref& o) const { return p == o.p; }
};
template<class T> __forceinline Obj* ResolveItem(const Ref<T>& v) {
  volatile HandleEntry* q = &g_HandleTable[v->h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  HandleEntry e;
  const unsigned& hh = v.p->h; ((volatile HandleEntry&)e).obj = o; *(volatile unsigned*)&e.tag = t;
  unsigned __int64 a = *(unsigned __int64*)&e >> 32; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Item { unsigned h; int v; };
struct Obj { void ClearFourFields(); };
struct Owner {
  virtual void s000();
  virtual void s001();
  virtual void s002();
  virtual void s003();
  virtual void s004();
  virtual void s005();
  virtual void s006();
  virtual void s007();
  virtual void s008();
  virtual void s009();
  virtual void s00a();
  virtual void s00b();
  virtual void s00c();
  virtual void s00d();
  virtual void s00e();
  virtual void s00f();
  virtual void s010();
  virtual void s011();
  virtual void s012();
  virtual void s013();
  virtual void s014();
  virtual void s015();
  virtual void s016();
  virtual void s017();
  virtual void s018();
  virtual void s019();
  virtual void s01a();
  virtual void s01b();
  virtual void s01c();
  virtual void s01d();
  virtual void s01e();
  virtual void s01f();
  virtual void s020();
  virtual void s021();
  virtual void s022();
  virtual void s023();
  virtual void s024();
  virtual void s025();
  virtual void s026();
  virtual void s027();
  virtual void s028();
  virtual void s029();
  virtual void s02a();
  virtual void s02b();
  virtual void s02c();
  virtual void s02d();
  virtual void s02e();
  virtual void s02f();
  virtual void s030();
  virtual void s031();
  virtual void s032();
  virtual void s033();
  virtual void s034();
  virtual void s035();
  virtual void s036();
  virtual void s037();
  virtual void s038();
  virtual void s039();
  virtual void s03a();
  virtual void s03b();
  virtual void s03c();
  virtual void s03d();
  virtual void s03e();
  virtual void s03f();
  virtual void s040();
  virtual void s041();
  virtual void s042();
  virtual void s043();
  virtual void s044();
  virtual void s045();
  virtual void s046();
  virtual void s047();
  virtual void s048();
  virtual void s049();
  virtual void s04a();
  virtual void s04b();
  virtual void s04c();
  virtual void s04d();
  virtual void s04e();
  virtual void s04f();
  virtual void s050();
  virtual void s051();
  virtual void s052();
  virtual void s053();
  virtual void s054();
  virtual void s055();
  virtual void s056();
  virtual void s057();
  virtual void s058();
  virtual void s059();
  virtual void s05a();
  virtual void s05b();
  virtual void s05c();
  virtual void s05d();
  virtual void s05e();
  virtual void s05f();
  virtual void s060();
  virtual void s061();
  virtual void s062();
  virtual void s063();
  virtual void s064();
  virtual void s065();
  virtual void s066();
  virtual void s067();
  virtual void s068();
  virtual void s069();
  virtual void s06a();
  virtual void s06b();
  virtual void s06c();
  virtual void s06d();
  virtual void s06e();
  virtual void s06f();
  virtual void s070();
  virtual void s071();
  virtual void s072();
  virtual void s073();
  virtual void s074();
  virtual void s075();
  virtual void s076();
  virtual void s077();
  virtual void s078();
  virtual void s079();
  virtual void s07a();
  virtual void s07b();
  virtual void s07c();
  virtual void s07d();
  virtual void s07e();
  virtual void s07f();
  virtual void s080();
  virtual void s081();
  virtual void s082();
  virtual void s083();
  virtual void s084();
  virtual void s085();
  virtual void s086();
  virtual void s087();
  virtual void s088();
  virtual void s089();
  virtual void s08a();
  virtual void s08b();
  virtual void s08c();
  virtual void s08d();
  virtual void s08e();
  virtual void s08f();
  virtual void s090();
  virtual void s091();
  virtual void s092();
  virtual void s093();
  virtual void s094();
  virtual void s095();
  virtual void s096();
  virtual void s097();
  virtual void s098();
  virtual void s099();
  virtual void s09a();
  virtual void s09b();
  virtual void s09c();
  virtual void s09d();
  virtual void s09e();
  virtual void s09f();
  virtual void s0a0();
  virtual void s0a1();
  virtual void s0a2();
  virtual void s0a3();
  virtual void s0a4();
  virtual void s0a5();
  virtual void s0a6();
  virtual void s0a7();
  virtual void s0a8();
  virtual void s0a9();
  virtual void s0aa();
  virtual void s0ab();
  virtual void s0ac();
  virtual void s0ad();
  virtual void s0ae();
  virtual void s0af();
  virtual void s0b0();
  virtual void s0b1();
  virtual void s0b2();
  virtual void s0b3();
  virtual void s0b4();
  virtual void Notify(int a);   // +0x2d4
};


typedef std::list<Ref<Item>, GameAlloc<Ref<Item> > > ItemList;
struct Registry {
  char pad_0[0x38];
  unsigned h38;
  char pad_3c[0xd8 - 0x3c];
  ItemList list;
  void RemoveByHandleId(Obj* p);
  void NotifyAndRemove(Obj* p);
};

// FUNCTION: 0087ba80
void Registry::NotifyAndRemove(Obj* p)
{
  p->ClearFourFields();
  Owner* owner = (Owner*)Resolve(&g_HandleTable[h38 & 0xffff], h38);
  for (ItemList::iterator i = list.begin(); i != list.end(); ++i) {
    Ref<Item> v = *i;
    if (ResolveItem(v) == p) {
      owner->Notify(v->v);
      list.remove(v);
      Mem_FreeOrRelease(v.p, DAT_011e86d8);
      break;
    }
  }
  RemoveByHandleId(p);
}
