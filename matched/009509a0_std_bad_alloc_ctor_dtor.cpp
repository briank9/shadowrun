// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Tells a player who joins a running match the objects made by magic and tech that belong to characters.
// NAME: sr::BipedSlaveChange::QueueAll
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
struct Cache;
struct EntList {
    int al;
    void* head;
    int count;
    EntList* next;
    void* Buynode();       // 0x46c750
    EntList() { head = Buynode(); count = 0; next = (EntList*)-1; }
    ~EntList();            // 0x480fc0
};
struct CacheIter;
struct Entry;
#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct SlotA { V16(a) V4(b) V4(c) V4(d) V1(e0) V1(e1) V1(e2) virtual void Collect(EntList& l); };
struct SlotB { V16(a) V16(b) V16(c) V4(d) V1(e0) virtual void Collect(EntList& l); };
struct Entry {
    int pad_0;
    unsigned short id;        // 0x4
    Tree* tree;               // 0x8
    unsigned short Id() const { return id; }
    bool HasStateA(int i);    // 0x7d83e0
    SlotA* GetSlotA(int i);   // 0x7d5e30
    bool HasRoleB(int i);     // 0x7d85e0
    SlotB* GetSlotB(int i);   // 0x7d5fb0
};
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
struct BipedSlaveChange : StateOfTheWorldChange {
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_changeHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_changeHeap); }
    unsigned short first, second;
    unsigned extended, removed, slot, index;
    __forceinline BipedSlaveChange(Entry* a, unsigned value, Entry* b, bool add) {
        flag = 1;
        first = a->Id();
        removed = !add;
        second = b->Id();
        if (value <= 8) { extended = 0; slot = value; }
        else { extended = 1; index = value; }
    }
    virtual void v0();
};
}
struct Target {
  std::list<sr::BipedSlaveChange*, GameAlloc<sr::BipedSlaveChange*> > list;
  _CRITICAL_SECTION cs;
};

// FUNCTION: 009509a0
void QueueBipedSlaveChanges(Target* t) {
  CacheIter it((Cache*)g_world->cache);
  it.Reset();
  Entry* e;
  for (e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    if (e->tree->IsAncestorOf(g_rootNode)) {
      for (int i = 10; i < 20; i++) {
        if (e->HasStateA(i)) {
          SlotA* s = e->GetSlotA(i);
          EntList l;
          s->Collect(l);
          CacheIter it2((Cache*)&l);
          it2.Reset();
          for (Entry* o = it2.Next(); o != 0; o = it2.Next()) {
            it2.Release();
            sr::BipedSlaveChange* p = new sr::BipedSlaveChange(e, i, o, true);
            EnterCriticalSection(&t->cs);
            t->list.push_back(p);
            LeaveCriticalSection(&t->cs);
          }
        }
      }
      for (int k = 0; k < 9; k++) {
        if (e->HasRoleB(k)) {
          SlotB* s = e->GetSlotB(k);
          EntList l;
          s->Collect(l);
          CacheIter it2((Cache*)&l);
          it2.Reset();
          for (Entry* o = it2.Next(); o != 0; o = it2.Next()) {
            it2.Release();
            sr::BipedSlaveChange* p = new sr::BipedSlaveChange(e, k, o, true);
            EnterCriticalSection(&t->cs);
            t->list.push_back(p);
            LeaveCriticalSection(&t->cs);
          }
        }
      }
    }
  }
}
