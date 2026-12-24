// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Tells a player who joins a running match the magic and tech of all characters.
// NAME: sr::BipedInventoryChange::QueueAll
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
extern void* g_changeHeap;            // 0x1942e4c
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct Node2;
struct Tree { bool IsAncestorOf(Node2* n); };  // 0x488ca0
extern Node2* g_rootNode;  // 0x19579e8
struct Entry {
    int pad_0;
    unsigned short id;        // 0x4
    Tree* tree;               // 0x8
    unsigned short Id() const { return id; }
    bool HasStateA(int i);    // 0x7d83e0
    int GetStateA(int i);     // 0x7d4920
    bool HasRoleB(int i);     // 0x7d85e0
    int GetRoleB(int i);      // 0x7d4980
};
struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};
struct World { char pad_0[0x18c]; char cache[1]; };
extern World* g_world;     // 0x1279074

struct StateOfTheWorldChange {
    virtual void v0();
    char flag;
    int id8;
    StateOfTheWorldChange();      // 0x938e00
};
namespace sr {
struct BipedInventoryChange : StateOfTheWorldChange {
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_changeHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_changeHeap); }
    unsigned short entity;  // 0xc
    int kind;               // 0x10
    int remove;             // 0x14
    unsigned slotA;         // 0x18
    unsigned slotB;         // 0x1c
    int value;              // 0x20
    void SetEntity(unsigned short x) { entity = x; }
    __forceinline BipedInventoryChange(Entry* e, unsigned slot, int v) {
        flag = 1;
        SetEntity(e->Id());
        remove = 0;
        if (slot <= 8) { kind = 0; slotA = slot; }
        else { kind = 1; slotB = slot; }
        value = v;
    }
    virtual void v0();
};
}
struct Target {
  std::list<sr::BipedInventoryChange*, GameAlloc<sr::BipedInventoryChange*> > list;
  _CRITICAL_SECTION cs;
};

// FUNCTION: 009506d0
void QueueBipedInventoryChanges(Target* t) {
  CacheIter it((Cache*)g_world->cache);
  it.Reset();
  Entry* e;
  for (e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e->tree->IsAncestorOf(g_rootNode)) {
      for (int i = 0; i < 10; i++) {
        int k = i + 10;
        if (e->HasStateA(k)) {
          int v = e->GetStateA(k);
          sr::BipedInventoryChange* p = new sr::BipedInventoryChange(e, k, v);
          EnterCriticalSection(&t->cs);
          t->list.push_back(p);
          LeaveCriticalSection(&t->cs);
        }
      }
      for (int k = 0; k < 9; k++) {
        if (e->HasRoleB(k)) {
          int v = e->GetRoleB(k);
          sr::BipedInventoryChange* p = new sr::BipedInventoryChange(e, k, v);
          EnterCriticalSection(&t->cs);
          t->list.push_back(p);
          LeaveCriticalSection(&t->cs);
        }
      }
    }
  }
}
