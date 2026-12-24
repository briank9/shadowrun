// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Carries out a world change: creates a new object in the world.
// NAME: sr::EntityAddedChange::Apply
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

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

struct WString {
    wchar_t* data;
    WString() : data(0) {}
    void Assign(const wchar_t*);
    long* Rc() { return (long*)((char*)data - 4); }
    char* S() const { return (char*)data; }
    static void Free(char* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    __forceinline void Release() { if (data && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); }
    ~WString() { if (data && InterlockedDecrement(Rc()) == 0) Free((char*)Rc()); }
};
void Format_UShortAsWide(WString&, unsigned short);
inline void Fmt(WString& s, unsigned short v) { Format_UShortAsWide(s, v); }

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Type { bool IsA(Type*) const; };
extern Type *g_baseType, *g_subType, *g_excludedType;
struct Model {
    char pad[0x78];
    unsigned flags;
    char pad7c[0x11];
    bool enabled;
};
struct ModelRef {
    unsigned id;
    Model* Get();
};
struct Entity {
    V4(a) V4(b) virtual void v8(); virtual void v9();
    virtual void SetName(const WString&);
    unsigned id;
    unsigned short Id() const { return (unsigned short)id; }
    Type* type;
    char pad0c[0x10];
    ModelRef model;
    char pad20[0x38];
    bool added;
};
struct Registry {
    Entity* Create(const void*, const void*, const void*, unsigned short);
};
extern Registry* g_registry;
struct Event {
    unsigned field0, code, field8, fieldc;
    unsigned short id;
    Event* Init(unsigned kind, unsigned short entity) {
        code = kind;
        field8 = 0;
        fieldc = 0;
        id = entity;
        return this;
    }
};
struct Dispatcher {
    V4(a) V4(b) V4(c) virtual void v12(); virtual void v13();
    virtual void Send(Event*);
};
extern Event* g_event;
extern Dispatcher* g_dispatcher;
struct EntityRef {
    unsigned id;
    EntityRef() : id(0) {}
    EntityRef(Entity* p) { if (p) id = p->id; else id = 0; }
    EntityRef(const EntityRef& r) : id(r.id) {}
    Entity* Get(unsigned short);
};
struct Observer {
    V16(a) V16(b) V16(c) V16(d) V4(e) V4(f)
    virtual void v72(); virtual void v73(); virtual void v74();
    virtual void OnAdded(Entity*);
};
struct Cache {};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();
    Observer* Next();
    void Release();
};
struct World {
    char pad[0x9c];
    Cache cache;
    char pad9d[0x10d - 0x9d];
    bool skipCreate;
    bool SkipCreate() const { return skipCreate; }
    char pad10e[0x18c - 0x10e];
    std::list<EntityRef, GameAlloc<EntityRef> > entities;
    void Add(const EntityRef& r) { entities.push_back(r); }
    void Add2(Entity* p) { entities.push_back(p); }
};
extern World* g_world;

__forceinline World* GetWorld() { return g_world; }
namespace sr {
struct EntityAddedChange {
    char pad[0xc];
    char data0c[0x14], data20[0x10], data30[8];
    unsigned short id;
    unsigned short Id() const { return id; }
    void vf04();
};

// FUNCTION: 0094ee70
void EntityAddedChange::vf04()
{
    World* world = g_world;
    if (!g_world->SkipCreate()) {
        Registry* registry = g_registry; Entity* entity = registry->Create(data30, data0c, data20, id);
        WString number;
        Format_UShortAsWide(number, entity->Id());
        WString name; name.Assign(number.data);
        entity->SetName(name);
        if (entity->type->IsA(g_baseType) && g_dispatcher) {
            Dispatcher* dispatcher = g_dispatcher;
            dispatcher->Send(g_event->Init(8, (unsigned short)entity->id));
            if (entity->type->IsA(g_subType)) {
                Model* model = entity->model.Get();
                if (model->enabled && (model->flags & 0x3fffc) == 0xa4 &&
                    !entity->type->IsA(g_excludedType)) {
                    dispatcher = g_dispatcher;
                    dispatcher->Send(g_event->Init(28, (unsigned short)entity->id));
                }
            }
        }
    }

    EntityRef none; Entity* added = none.Get(Id());
    std::list<EntityRef, GameAlloc<EntityRef> >& l = world->entities; l.push_back(added);
    added->added = true;
    {
        CacheIter it(&g_world->cache); it.Reset();
        while (Observer* observer = it.Next()) {
            it.Release();
            observer->OnAdded(added);
        }
    }
}
}
