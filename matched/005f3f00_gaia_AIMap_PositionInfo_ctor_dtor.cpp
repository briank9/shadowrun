// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Really "choose a spawn point": samples candidate positions in the team's spawn boxes (any team's when none qualify),
// scores them against living actors and recently used points, returns the best position plus angles towards the
// spawn's look-at target, and remembers the point for five seconds unless `skip` is set.
// DOES: [Spawning] Chooses a spawn point: samples the team's spawn boxes, avoids living actors and points used in the last 5 seconds, and picks the best score.
#define _SECURE_SCL 0
#include <vector>
#include <map>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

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
    Vec3 operator-(const Vec3& o) const { Vec3 d; d.x = x - o.x; d.y = y - o.y; d.z = z - o.z; return d; }
    Vec3* FromDir(const Vec3&);
};

struct Spawn {
    char pad_0[0xc];
    int team;
    Vec3 target;
    int pad1c;
    char box[0x30];
};
template<> inline void std::allocator<Spawn*>::deallocate(Spawn** p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<Spawn*> SpawnVec;
struct Transform { char pad[0xb4]; Vec3 pos; };
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_actorType;
struct Entity { char pad0[8]; Type* type; char padc[0x60 - 12]; unsigned object; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* ResolveAs(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    return a == b ? (T*)e.obj : 0;
}
struct SpawnList {
    unsigned* handles;
    int count;
    __forceinline Spawn* Get(int i) {
        const unsigned& h = handles[i];
        return ResolveAs<Spawn>(&g_HandleTable[h & 0xffff], h);
    }
};
struct MapData { char pad[0x14]; bool active[2]; bool Active(int mode) const { int layer = (mode == 1 || mode == 4 || mode == 3) ? 1 : 0; return active[layer]; } };
struct MapHolder { MapData* map; MapData* Get() const { return map; } };
struct World { char pad0[0x30]; double time; double Time() const { return time; } char pad38[0x3c0 - 0x38]; MapHolder* map; };
extern World* g_world;
typedef std::map<int, unsigned> Entities;
struct EntityIterator;
struct Registry { Entities entries; _CRITICAL_SECTION cs; void Lock(EntityIterator* out); };
struct EntityIterator {
    Registry* reg;
    Entities::iterator it;
    EntityIterator() {}
    ~EntityIterator() { LeaveCriticalSection(&reg->cs); }
};
inline void Registry::Lock(EntityIterator* out) { out->reg = this; EnterCriticalSection(&cs); out->it = entries.begin(); }
extern Registry* g_registry;
__forceinline Entity* GetEntity(const unsigned& h) { return ResolveAs<Entity>(&g_HandleTable[h & 0xffff], h); }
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
    TimedPosition(const Position& p, float t) : position(p), time(t) {}
};
}
template<> inline void std::allocator<gaia::TimedPosition>::deallocate(gaia::TimedPosition* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
namespace gaia {
typedef std::vector<TimedPosition> Recent;
struct RecentStore {
    Recent recent;
    _CRITICAL_SECTION cs;
    void Add(const TimedPosition& p) {
        EnterCriticalSection(&cs);
        recent.push_back(p);
        LeaveCriticalSection(&cs);
    }
};
struct RecentIterator {
    RecentStore* store;
    Recent::iterator it;
    RecentIterator(RecentStore* r) : store(r) {
        EnterCriticalSection(&store->cs);
        it = store->recent.begin();
    }
    ~RecentIterator() { LeaveCriticalSection(&store->cs); }
    bool AtEnd() const { return it == store->recent.end(); }
    RecentIterator& Next() { ++it; return *this; }
    TimedPosition& Get() const { return *it; }
    void Erase() { it = store->recent.erase(it); }
};
struct PositionIterator {
    Positions* list;
    mutable Position* cur;
    Position* end;
    PositionIterator(Positions& l) : cur(0), end(0) { list = &l; cur = l.first; end = l.last; }
    bool AtEnd() const { return cur == end; }
    const PositionIterator& Next() const { ++cur; return *this; }
    Position& Get() const { return *cur; }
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
    MapHolder* h = g_world->map;
    if (!h->map || !h->map->Active(mode)) return;
    Positions candidates;
    Vec3 best = Vec3::Invalid();
    float bestScore = -1.0f;
    SpawnVec sources;
    int count = spawns.count;
    if (count != 0) {
        for (int i = 0; i < count; ++i) {
            Spawn* spawn = spawns.Get(i);
            if (team == 0xff || spawn->team == team) {
                int before = candidates.Size();
                Gather(spawn->box, candidates, mode);
                int added = candidates.Size() - before;
                for (int j = 0; j < added; ++j) sources.push_back(spawn);
            }
        }
        if (candidates.Size() == 0) {
            for (int i = 0; i < count; ++i) {
                Spawn* spawn = spawns.Get(i);
                int before = candidates.Size();
                Gather(spawn->box, candidates, mode);
                int added = candidates.Size() - before;
                for (int j = 0; j < added; ++j) sources.push_back(spawn);
            }
        }
        if (candidates.Size() == 0) return;
        Positions occupied;
        if (!skip) {
            EntityIterator i;
            g_registry->Lock(&i);
            for (; i.it != i.reg->entries.end(); ++i.it) {
                const unsigned& eh = i.it->second;
                Entity* obj = GetEntity(eh);
                if (obj && obj->type->IsAncestorOf(g_actorType)) {
                    Color color;
                    color.Set(0xfe);
                    unsigned& h = obj->object;
                    Transform* xf = ResolveAs<Transform>(&g_HandleTable[h & 0xffff], h);
                    Position p(xf->pos, 1.5f, 100);
                    occupied.PushBack(p);
                }
            }
            float now = (float)g_world->Time();
            RecentIterator j(this);
            while (!j.AtEnd()) {
                if (j.Get().time + 5.0f < now)
                    j.Erase();
                else {
                    occupied.PushBack(j.Get().position);
                    j.Next();
                }
            }
        }
        Spawn* chosen = 0;
        const PositionIterator& it = PositionIterator(candidates);
        Spawn** source = &sources[0];
        for (; !it.AtEnd(); it.Next(), ++source) {
            Position* p = &it.Get();
            float score = Score(*p, occupied, mode);
            if (score > bestScore) {
                chosen = *source;
                bestScore = score;
                best = p->pos;
            }
        }
        if (!(best == Vec3::Invalid())) {
            if (!skip) {
                Color color;
                color.Set(0xfe);
                Position p(best, 1.5f, 100);
                TimedPosition entry(p, (float)g_world->Time());
                Add(entry);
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
