// STATUS: 56.6% source-handle recheck: 2nd index from first check value needs mov eax,ecx; and (ours movzx eax,cx / reload)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_01942e4c;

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

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct Entry;
struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct World { char pad[0x18c]; char cache[1]; };
extern World* g_world;
struct Tree { bool IsAncestorOf(Tree*); };
extern Tree* g_rootNode;

struct HandleEntry { Entry* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Entry* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Entry* obj = q->obj;
    unsigned tag = q->tag;
    unsigned check = h;
    volatile HandleEntry e;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = check;
    if (a == b) return e.obj;
    return 0;
}

__forceinline Entry* ResolveMid(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Entry* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned check = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = check;
    if (a == b) return e.obj;
    return 0;
}

__forceinline Entry* ResolveCheck(HandleEntry* p, const unsigned& h, unsigned& checked) {
    volatile HandleEntry* q = p;
    Entry* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned __int64 b = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    checked = (unsigned)b;
    if (a == b) return e.obj;
    return 0;
}

__forceinline Entry* ResolveS(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Entry* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

template<class T> inline T J_(T x) { return x ? x : x; }
struct Handle {
    unsigned h;
    __forceinline Entry* Get() const {
        return ResolveMid(&g_HandleTable[h & 0xffff], h);
    }
};
struct Position { float x, y, z; };
struct Transform { char pad[0x24]; Position pos; };
struct Seal { unsigned minion; unsigned pad; unsigned effect; };
typedef std::list<Seal*, GameAlloc<Seal*> > SealList;
struct Manager {
    void GetSeals(SealList& out);
};

#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Entry {
    V16(a) V16(b) V16(c) V16(d) V4(e) V4(f) V1(g)
    virtual Transform* GetTransform(Entry*);
    unsigned short id;
    unsigned short Id() const { return id; }
    Tree* tree;
    char pad0c[0x60 - 0xc];
    Handle target;
    char pad64[0xc0 - 0x64];
    Handle source;
    Manager* GetManager(int);
};

namespace sr {
struct StateOfTheWorldChange {
    virtual void v0();
    bool active;
    char pad[7];
    StateOfTheWorldChange();
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_01942e4c);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_01942e4c); }
};
struct MinionSealChange : StateOfTheWorldChange {
    virtual void v0();
    unsigned short owner, source, minion;
    Position pos;
    MinionSealChange(Entry* a, Entry* b, Entry* c, const Transform* t) {
        owner = a->Id();
        minion = b->Id();
        if (c)
            source = c->Id();
        else
            source = 0;
        const Position& p = t->pos;
        pos.x = p.x;
        pos.y = p.y;
        pos.z = p.z;
        active = true;
    }
};
}

typedef sr::StateOfTheWorldChange* Change;
struct ChangeList {
    std::list<Change, GameAlloc<Change> > list;
    _CRITICAL_SECTION cs;
    __forceinline void Push(Change change) {
        EnterCriticalSection(&cs);
        list.push_back(change);
        LeaveCriticalSection(&cs);
    }
};

// FUNCTION: 00951470 ?QueueMinionSealChanges@@YAXPAUChangeList@@@Z
void QueueMinionSealChanges(ChangeList* l)
{
    CacheIter it((Cache*)g_world->cache);
    it.Reset();
    for (Entry* e = it.Next(); e; e = it.Next()) {
        it.Release();
        if (!e->tree->IsAncestorOf(g_rootNode))
            continue;
        Manager* m = e->GetManager(0);
        if (!m)
            continue;
        SealList seals;
        m->GetSeals(seals);
        SealList::iterator cur = seals.begin();
        while (cur != seals.end()) {
            Entry* effect = Resolve((*cur)->effect);
            Entry* minion = Resolve((*cur)->minion);
            ++cur;
            Entry* source = 0;
            {
                volatile HandleEntry* q = &g_HandleTable[effect->source.h & 0xffff];
                Entry* obj = q->obj;
                unsigned tag = q->tag;
                volatile HandleEntry e;
                e.obj = obj;
                unsigned check = effect->source.h;
                e.tag = tag;
                unsigned __int64 a = e.tag;
                unsigned __int64 b = check;
                if (a == b && e.obj) source = ResolveMid(&g_HandleTable[(unsigned short)check], effect->source.h);
            }
            l->Push(new sr::MinionSealChange(e, minion, source,
                effect->GetTransform(effect->target.Get())));
        }
    }
}
