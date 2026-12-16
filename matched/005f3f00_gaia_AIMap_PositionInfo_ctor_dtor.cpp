// STATUS: 43.1% - STL and nested lock structure, stack slots and loop alignment differ | improved from 43.0% by loop counter int -> unsigned (family sweep)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <map>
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
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

#include <float.h>
extern const float g_zero;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    bool operator==(const Vec3& v) const { return x == v.x && y == v.y && z == v.z; }
    static const Vec3& Invalid() { static Vec3 v(FLT_MAX, FLT_MAX, FLT_MAX); return v; }
    static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3* FromDir(const Vec3&);
};

struct Spawn {
    char pad_0[0xc];
    int team;
    Vec3 target;
    int pad1c;
    char box[0x30];
};
struct Transform { char pad[0xb4]; Vec3 pos; };
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_actorType;
struct Entity { char pad0[8]; Type* type; char padc[0x60 - 12]; unsigned object; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct SpawnList {
    unsigned* handles;
    int count;
    __forceinline Spawn* Get(int i) {
        unsigned* p = &handles[i];
        return (Spawn*)Resolve(&g_HandleTable[*p & 0xffff], *p);
    }
};
struct MapData { char pad[0x14]; bool active[2]; };
struct World { char pad0[0x30]; double time; char pad38[0x3c0 - 0x38]; MapData** map; };
extern World* g_world;
typedef std::map<int, unsigned> Entities;
struct Registry { Entities entries; _CRITICAL_SECTION cs; };
extern Registry* g_registry;
struct EntityIterator {
    Registry* reg;
    Entities::iterator it;
    EntityIterator(Registry* r) : reg(r) {}
    void lock() { EnterCriticalSection(&reg->cs); }
    ~EntityIterator() { LeaveCriticalSection(&reg->cs); }
    void first() { it = reg->entries.begin(); }
    bool valid() const { return it != reg->entries.end(); }
    void next() { ++it; }
    Entity* get() const { const unsigned& h = it->second; return (Entity*)Resolve(&g_HandleTable[h & 0xffff], h); }
};
struct Color { int id; void Set(int); };

namespace gaia {
struct Position {
    void* block;
    Vec3 pos;
    float radius;
    int kind;
    short flags;
    Color color;
    Position(const Vec3& p, float r, int k) {
        color.Set(0xff);
        pos = p;
        radius = r;
        kind = k;
        block = 0;
        flags = 0;
    }
    Position(const Position& p) {
        color.Set(0xff);
        block = 0;
        *this = p;
    }
    Position& operator=(const Position&);
    virtual ~Position();
};
struct Positions {
    int allocator;
    Position *first, *last, *end;
    int a, b;
    Positions() : first(0), last(0), end(0), a(0), b(0) {}
    ~Positions();
    unsigned Size() const { if (!first) return 0; return last - first; }
    void PushBack(const Position&);
};
struct TimedPosition {
    Position position;
    float time;
    TimedPosition(const Position& p, double t) : position(p), time((float)t) {}
};
typedef std::vector<TimedPosition, GameAlloc<TimedPosition> > Recent;
struct RecentStore { Recent recent; _CRITICAL_SECTION cs; };
struct RecentIterator {
    RecentStore* store;
    Recent::iterator it;
    RecentIterator(RecentStore* r) : store(r) {
        EnterCriticalSection(&r->cs);
        it = r->recent.begin();
    }
    ~RecentIterator() { LeaveCriticalSection(&store->cs); }
};
struct PositionIterator {
    Positions* list;
    Position *cur, *end;
    Spawn** source;
    PositionIterator(Positions& l) : list(&l), cur(l.first), end(l.last) {}
    bool Valid() { return cur != end; }
    void Next() { ++cur; }
    Position& Get() { return *cur; }
};
struct AIMap_PositionInfo : RecentStore {
    void Gather(void*, Positions&, int);
    float Score(const Position&, const Positions&, int);
    void ctor_dtor(const int&, Vec3&, Vec3&, SpawnList&, int, bool);
};

// FUNCTION: 005f3f00
void AIMap_PositionInfo::ctor_dtor(const int& team, Vec3& pos, Vec3& angles, SpawnList& spawns, int mode, bool skip)
{
    pos = Vec3::Invalid();
    angles = Vec3::Zero();
    MapData** data = g_world->map;
    MapData* map = *data;
    if (!map) return;
    int layer = (mode == 1 || mode == 4 || mode == 3) ? 1 : 0;
    if (!map->active[layer]) return;
    Positions candidates;
    Vec3 best = Vec3::Invalid();
    float bestScore = -1.0f;
    std::vector<Spawn*, GameAlloc<Spawn*> > sources;
    int count = spawns.count;
    if (count > 0 || count < 0) {
        for (unsigned i = 0; i < count; ++i) {
            Spawn* spawn = spawns.Get(i);
            if (team == 0xff || spawn->team == team) {
                int before = candidates.Size();
                Gather(spawn->box, candidates, mode);
                int added = candidates.Size() - before;
                for (unsigned j = 0; j < added; ++j) sources.push_back(spawn);
            }
        }
        if (candidates.Size() == 0) {
            for (unsigned i = 0; i < count; ++i) {
                Spawn* spawn = spawns.Get(i);
                int before = candidates.Size();
                Gather(spawn->box, candidates, mode);
                int added = candidates.Size() - before;
                for (unsigned j = 0; j < added; ++j) sources.push_back(spawn);
            }
        }
        if (candidates.Size() == 0) return;
        Positions occupied;
        if (!skip) {
            EntityIterator i(g_registry);
            i.lock();
            for (i.first(); i.valid(); i.next()) {
                Entity* obj = i.get();
                if (obj && obj->type->IsAncestorOf(g_actorType)) {
                    Color color;
                    color.Set(0xfe);
                    unsigned& h = obj->object;
                    Transform* xf = (Transform*)Resolve(&g_HandleTable[h & 0xffff], h);
                    Position p(xf->pos, 1.5f, 100);
                    occupied.PushBack(p);
                }
            }
            float now = (float)g_world->time;
            RecentIterator j(this);
            while (j.it != recent.end()) {
                if (now > j.it->time + 5.0f)
                    j.it = recent.erase(j.it);
                else {
                    occupied.PushBack(j.it->position);
                    ++j.it;
                }
            }
        }
        Spawn* chosen = 0;
        PositionIterator it(candidates);
        it.source = &sources[0];
        for (; it.Valid(); it.Next(), ++it.source) {
            Position* p = &it.Get();
            float score = Score(*p, occupied, mode);
            if (score > bestScore) {
                chosen = *it.source;
                bestScore = score;
                best = p->pos;
            }
        }
        if (!(best == Vec3::Invalid())) {
            if (!skip) {
                Color color;
                color.Set(0xfe);
                Position p(best, 1.5f, 100);
                TimedPosition entry(p, g_world->time);
                EnterCriticalSection(&cs);
                recent.push_back(entry);
                LeaveCriticalSection(&cs);
            }
            pos = best;
            Vec3 eye(best);
            eye.y += 1.6f;
            Vec3 d = chosen->target - eye;
            Vec3 e = angles;
            e.FromDir(d);
            angles = e;
            return;
        }
    }
}
}
