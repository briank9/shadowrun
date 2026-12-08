// STATUS: 91.9% only the vector size() block differs: original does lea esi,[node+0x18] first and computes size in ecx
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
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


typedef unsigned __int64 KT;

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Touch();
};

typedef std::vector<Obj*, GameAlloc<Obj*> > ObjVec;

struct LimNode {
  LimNode* l; LimNode* p; LimNode* r;
  int pad;
  KT key;
  unsigned limit;
};
struct ListNode {
  ListNode* l; ListNode* p; ListNode* r;
  int pad;
  KT key;
  ObjVec vec;
};

template<class N> struct It {
  N* p;
  It() {}
  It(const It& o) : p(o.p) {}
  N* operator->() const { return p; }
  bool operator==(const It& o) const { return p == o.p; }
};

struct LimMap {
  int alval;
  LimNode* head;
  int size;
  It<LimNode> find(const KT& k);
  It<LimNode> End() { It<LimNode> i; i.p = head; return i; }
};
struct ListMap {
  int alval;
  ListNode* head;
  int size;
  It<ListNode> find(const KT& k);
};

extern KT g_nullKey;
void __cdecl Obj_Register(Obj* o);   // 0x46db40

struct AICache {
  void* vt;
  ListMap* lists;   // +4
  LimMap* limits;   // +8
  bool vf02(Obj* o, const KT& key);
};

// FUNCTION: 00bc16b0
bool AICache::vf02(Obj* o, const KT& key) {
  if (key == g_nullKey) return false;
  LimMap* m = limits;
  LimNode* n = m->find(key).p;
  if (n == m->head) return false;
  ObjVec& v = lists->find(key)->vec;
  if (!(v.size() < n->limit)) return false;
  Obj* p = o;
  p->Touch();
  v.push_back(o);
  Obj_Register(p);
  return true;
}
