// STATUS: MATCH
// DOES: [Camera] Destroys a cut scene: deletes all its camera shots, lets go of its two objects and destroys the tree of shots.
// NAME: sr::srCinema::~srCinema
// NOTE: the member set is a real std::set (erase 0x8b2370)
// FILLER: IteratorState& it = state keeps the iterator state in memory (its stores vanish without it)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <set>
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }


struct Object {
  int fields[3];
  long refs;
  void Release();
};

struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Handle {
  unsigned id;

  __forceinline Object* Resolve() const {
    volatile HandleEntry* entry = &g_HandleTable[id & 0xffff];
    Object* obj = entry->obj;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    copy.obj = obj;
    unsigned handle = id;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = handle;
    return a == b ? copy.obj : 0;
  }

  __forceinline ~Handle() {
    Object* obj = Resolve();
    if (obj) { unsigned r = InterlockedDecrement(&obj->refs); if (r == 0) obj->Release(); }
  }
};

struct Item {
  ~Item() throw();
  void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct Node {
  Node* left;
  Node* parent;
  Node* right;
  void* key;
  Item* value;
  char color, nil;
};

struct Tree;
struct Range {
  Tree* owner;
  Node* cur;
  Node* end;
};

struct IteratorState {
  Tree* owner;
  Node* cur;
  Node* end;
  IteratorState() : cur(0), end(0) {}
};

struct V {
  char* str;
  Item* item;
  long* Rc() const { return (long*)(str - 4); }
  ~V() {
    if (str != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(str - 4, g_heap);
  }
};
struct VLess { bool operator()(const V&, const V&) const { return false; } };
struct Tree : std::set<V, VLess, GameAlloc<V> > {
  Range* Begin(Range*);
  Node* Head() { return (Node*)_Myhead; }
};

struct Pair {
  int fields[8];
  void Release();
  ~Pair();
};

namespace gaia {
struct gaiaCinema {
  char pad[0x6c];
  virtual ~gaiaCinema();
};
}

namespace sr {
struct srCinema : gaia::gaiaCinema {
  Tree tree;
  int reserved[3];
  Pair pair;
  Handle first, second;
  virtual ~srCinema();
};

// FUNCTION: 008b2900
srCinema::~srCinema() {
  IteratorState state;
  IteratorState& it = state;  // FILLER: keeps the state in memory
  Range tmp;
  Range& r = *tree.Begin(&tmp);
  Tree* owner = r.owner;
  it.owner = owner;
  if (owner) {
    Node* cur = r.cur;
    it.cur = cur;
    Node* end = owner->Head();
    it.end = end;
    while (cur != end) {
      delete cur->value;
      if (!cur->nil) {
        if (!cur->right->nil) {
          cur = cur->right;
          while (!cur->left->nil)
            cur = cur->left;
        } else {
          Node* p;
          while (!(p = cur->parent)->nil && cur == p->right)
            cur = p;
          cur = p;
        }
        it.cur = cur;
      }
    }
  }
  pair.Release();
}
}
