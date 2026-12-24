// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Text] Lets go of a displayed text and removes its text table from memory when nobody uses it any more.
// NAME: Adept::DisplayStringManager::ReleaseString
// Refs_ScanAndReleaseStale: walks a std::set of refs; for the first whose resolved range contains the decoded
// value and whose count drops to 0, calls its object's vf 0x1c, erases it and returns.
#define _SECURE_SCL 0
#include <set>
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

struct Range;
struct HandleEntry { Range* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Range* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Range* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Range { bool ContainsIndex(int v); };   // 0x004b89a0
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Release();   // +0x1c
};
struct Handle { unsigned h; Target* Get(); __forceinline Range* Res() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };   // 0x004cc330
struct Ref { Handle h; int count; };
struct V { int key[3]; Ref r; };
struct VLess { bool operator()(const V&, const V&) const { return false; } };
typedef std::set<V, VLess, GameAlloc<V> > M;

struct Node { Node* left; Node* parent; Node* right; V val; char color; char isnil; Ref& R() { return val.r; } };
__forceinline Node* Min(Node* p) { while (!p->left->isnil) p = p->left; return p; }
__forceinline void Inc(Node*& p) {
  if (!p->isnil) {
    if (!p->right->isnil) {
      p = Min(p->right);
    } else {
      Node* q;
      while (!(q = p->parent)->isnil && p == q->right) p = q;
      p = q;
    }
  }
}

__forceinline void Erase(M& m, Node* n) { m.erase(*(M::iterator*)&n); }

struct Val { int v; int Get(); };   // 0x004ea990

struct Refs {
  char pad_0[0xc];
  M m;          // +0x0c
  bool active;  // +0x18
  void ScanAndReleaseStale(Val* a);
};

// FUNCTION: 004ccbe0
void Refs::ScanAndReleaseStale(Val* a)
{
  if (!active) return;
  if (!a->Get()) return;
  M::iterator it = m.begin();
  if (it == m.end()) return;
  do {
    Ref& r = const_cast<Ref&>(it->r);
    Range* g = r.h.Res();
    if (g->ContainsIndex(a->Get()) && --r.count == 0) {
      r.h.Get()->Release();
      m.erase(it);
      return;
    }
    Inc(*(Node**)&it);
  } while (it != m.end());
}
