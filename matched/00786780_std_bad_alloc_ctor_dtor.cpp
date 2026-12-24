// STATUS: MATCH (/MD for the memmove_s IAT call; no align(8) on CacheIter: the and esp,-8 comes from the __int64 compare and frees ebp; plain HandleEntry copy with volatile e; end() read before begin())
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Player] Starts new notes about all other characters in the world, none of them seen yet.
// NAME: Player_ResetSeenCharacters
#define _SECURE_SCL 0
#include <vector>
#include <new>
#include <algorithm>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* g_itemHeap;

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

struct Node;
struct Tree { bool IsAncestorOf(Node* n); };  // 0x488ca0
extern Node* g_root;

struct Entry {
  int pad_0;
  int id;      // +4
  Tree* tree;  // +8
};

struct Cache { int d; };
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};
struct World { char pad_0[0x18c]; Cache cache; };
extern World* g_world;

struct Xform { Xform() throw(); char d[0x40]; };  // 0x5f8db0

struct Item {
  char b0, b1, b2;
  int id;          // +4
  double d8;       // +8
  char pad_10[0x10];
  Xform xf;        // +0x20
  char pad_60[0x50];
  double db0;      // +0xb0
  char pad_b8[8];
  Item() throw() : id(0) { d8 = 0.0; db0 = 0.0; b2 = 0; b1 = 0; b0 = 0; }
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_itemHeap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p, int) {}
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  Obj* o = q->obj;
  unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

typedef std::vector<Item*, GameAlloc<Item*> > ItemVec;
struct FreeItem { void operator()(Item* p) const { Mem_FreeOrRelease(p, DAT_011e86d8); } };

struct Owner {
  char pad_0[0x11c];
  unsigned handle;   // +0x11c
  char pad_120[0x1b0];
  ItemVec items;     // +0x2d0
  void Rebuild();
};

// FUNCTION: 00786780
void Owner::Rebuild() {
  ItemVec::iterator e = items.end();
  for (ItemVec::iterator it = items.begin(); it != e; ++it)
    Mem_FreeOrRelease(*it, DAT_011e86d8);
  items.clear();
  Obj* self = Resolve(&g_HandleTable[handle & 0xffff], handle);
  CacheIter ci(&g_world->cache);
  ci.Reset();
  for (Entry* en = ci.Next(); en != 0; en = ci.Next()) {
    ci.Release();
    if (en->tree->IsAncestorOf(g_root) && (Obj*)en != self) {
      Item* item = new Item();
      item->id = en->id;
      items.push_back(item);
    }
  }
}
