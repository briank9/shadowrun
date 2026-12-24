// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Tells a player who joins a running match all players of the match.
// NAME: sr::PlayerAddedChange::QueueAll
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
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

extern void* g_changeHeap;            // 0x1942e4c
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);

struct Entry;
struct Cache { char pad[0x20]; };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};
struct World { char pad_0[0x9c]; Cache first; Cache second; };
extern World* g_world;     // 0x1279074

namespace sr {
struct StateOfTheWorldChange { virtual ~StateOfTheWorldChange(); };
struct EntryChange : StateOfTheWorldChange {
    int d[(0x168 - 4) / 4];
    EntryChange(Entry* e);           // 0x948b90
    virtual ~EntryChange();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_changeHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
}
typedef sr::StateOfTheWorldChange* Value;
struct ChangeList {
    std::list<Value, GameAlloc<Value> > changes;
    CRITICAL_SECTION_ cs;
    void Push(const Value& v) {
        EnterCriticalSection(&cs);
        changes.push_back(v);
        LeaveCriticalSection(&cs);
    }
};

// FUNCTION: 0094f370
void QueueEntryChanges(ChangeList* list) {
    World* world = g_world;
    __declspec(align(8)) CacheIter first(&world->first);
    first.Reset();
    for (Entry* e = first.Next(); e; e = first.Next()) {
        first.Release();
        list->Push(new sr::EntryChange(e));
    }

    __declspec(align(8)) CacheIter second(&world->second);
    second.Reset();
    for (Entry* e = second.Next(); e; e = second.Next()) {
        second.Release();
        list->Push(new sr::EntryChange(e));
    }
}
