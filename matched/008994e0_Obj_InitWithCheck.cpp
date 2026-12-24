// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Combat] Returns the first character that a strike with the weapon would hit now, for the crosshair.
// NAME: sr::Weapon::FindStrikeTarget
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

#include <vector>
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Node { bool IsAncestorOf(Node*); };
extern Node* g_root;
struct Handle { unsigned h; };
template<int Kind> struct Contact {
    int a, b;
    ~Contact();
    bool operator<(const Contact&) const;
};
template<int Kind> struct PairList {
    typedef Contact<Kind> Value;
    std::set<Value, std::less<Value>, GameAlloc<Value> > pairs;
    int first, last;
    PairList() : first(0), last(0) {}
};
typedef std::vector<Handle, GameAlloc<Handle> > Handles;
struct Obj {
    int pad[2];
    Node* node;
    void Physics_ProbeBodyPairs(Handles&, Handles&, PairList<0>&, PairList<1>&);
};
struct Probe {
    char pad[0x44c];
    unsigned owner;
    Obj* InitWithCheck();
};

// FUNCTION: 008994e0
Obj* Probe::InitWithCheck() {
    Obj* body = ResolvePre(&g_HandleTable[owner & 0xffff], owner);
    if (body) {
        PairList<0> first;
        PairList<1> second;
        Handles hits, others;
        body->Physics_ProbeBodyPairs(hits, others, first, second);
        if (hits.size() == 0) return 0;
        Handles::iterator end = hits.end();
        for (Handles::iterator it = hits.begin(); it != end; ++it) {
            Obj* o = ResolveMid(&g_HandleTable[it->h & 0xffff], it->h);
            if (o && o->node->IsAncestorOf(g_root)) return o;
        }
    }
    return 0;
}
