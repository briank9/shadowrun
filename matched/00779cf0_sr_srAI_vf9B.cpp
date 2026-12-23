// STATUS: MATCH
// DOES: [AI] Builds the list of areas an AI's path search must take into account: spheres around other characters, world position markers, cached objects and the AI's own temporary spots.
// NOTE: 0x598a20 (PositionInfo constructor) is a call at most sites but inlined at three; the inlined ones use a twin constructor with a dummy last parameter.
// NOTE: visible body for the noinline callee 0x5d9200 (LTCG-style), it decides the SSE code for `direction`.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <float.h>
#include <math.h>

struct Angles { float pitch, yaw, radius; };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
    Vec3(const Angles& a);                                      // 0x5d9200
};
__declspec(noinline) inline Vec3::Vec3(const Angles& a) {       // 0x5d9200
    float p = a.pitch;
    y = -a.radius * sinf(p);
    float r = cosf(p) * a.radius;
    float yw = a.yaw;
    x = sinf(yw) * r;
    z = cosf(yw) * r;
}
struct Frame { float rotation[9]; Vec3 position; const Vec3& Pos() const { return position; } };
struct Rotation {
    float pitch, yaw, roll;
    void FromMatrix(const Frame&); // 005cd520
};
struct Team {
    unsigned id;
    Team(int t) { Set(t); }
    void Set(int); // 004e8df0
    bool IsFirst(const Team*) const; // 004e9f30
    bool IsSecond(const Team*) const; // 004e9f90
};

namespace gaia {
struct AIMap_PositionInfo {
    void* owner;
    Vec3 pos;
    float radius;
    int kind;
    short flags;
    Team team;
    AIMap_PositionInfo(const Vec3& p, float r, int type, const Team&);  // 0x598a20
    __forceinline AIMap_PositionInfo(const Vec3& p, float r, int type, const Team&, int) : team(0xff) {
        pos = p; radius = r; kind = type; owner = 0; flags = 0;
    }
    virtual ~AIMap_PositionInfo(); // 005e6e10
};
}
typedef gaia::AIMap_PositionInfo Position;
struct PIVec {
    int alloc;
    Position* first;
    Position* last;
    Position* limit;
    void Reserve(int); // 005e0a40
    void PushBack(const Position&); // 00599960
};
struct PIIter {
    PIVec* volatile owner;
    Position* volatile cur;
    Position* volatile end;
};
struct Location {
    int block, index;
    int pad08[3];
    Vec3 pos;
    Location(); // 005e6e40
};
void Locate(const Vec3&, Location&, int); // 005dc540
struct Profile { char pad[0x4c]; float radius; char pad50[12]; };
struct Navigation {
    Profile profile[2];
    __forceinline Profile* Get(int state) { int i; if (state == 1 || state == 4 || state == 3) i = 1; else i = 0; return &profile[i]; }
    void Claim(const Location&, Location&, int, int); // 00594c00
};

struct Target;
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* ResolveMid(HandleEntry* p, const unsigned& h) {
  HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct CacheEntry;
struct Cache {};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset(); // 00480c70
    CacheEntry* Next(); // 00480de0
    void Release(); // 00480d20
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
struct CacheEntry {
    V16(v0) V16(v1) V16(v2) V16(v3) V4(v4) V4(v5) virtual void v72();
    virtual Frame* GetFrame(Target*); // +124
    char pad04[0x60 - 4];
    unsigned handle;
    __forceinline const Vec3& Pos() { return GetFrame(ResolveMid(&g_HandleTable[handle & 0xffff], handle))->Pos(); }
};
struct World {
    char pad[0x1ac];
    Cache cache;
    char pad1ad[0x1cc - 0x1ad];
    PIVec positions;
    char pad1dc[8];
    PIVec other;
    char pad1f4[0x3c0 - 0x1f4];
    Navigation** nav;
};
extern World* g_world; // 01279d80
__forceinline Navigation* GetNav() { Navigation* const& q = *g_world->nav; return q; }
struct TimedEntry {
    float expires;
    Vec3 pos;
    float radius;
    int kind;
};
struct Pending {
    char pad[0x50];
    TimedEntry** first;
    TimedEntry** last;
    void Add(float, const Vec3&, float, int, bool); // 005f73c0
};
struct Range { float low, high; };
struct Config {
    char pad[0x16a];
    bool skipAhead;
    char pad16b[7];
    bool skipSelected;
    char pad173[5];
    int locateFlags;
    char pad17c[0x1e8 - 0x17c];
    bool special;
    char pad1e9[7];
    float threshold;
    char pad1f4[0x280 - 0x1f4];
    Range range;
};
namespace sr {
struct srAI;
struct AIRef { unsigned id; srAI* Get(); };
struct Track { char pad[0xc]; float distSq; };
struct Contact {
    V4(v0)
    virtual bool HasFlag();
    char pad04[0x1c - 4];
    AIRef ai;
    char pad20[0xe0 - 0x20];
    Frame current, previous;
    int field140;
    Team team;
    bool enabled;
    char pad149[0x15c - 0x149];
    Vec3 point;
    int type;
    int field16c;
    Track live;
    char pad180[0x200 - 0x180];
    Track stale;
    char pad210[0x444 - 0x210];
    bool forceCurrent, field445, ignored;
    char pad447[0x4d0 - 0x447];
    bool flag4d0;
    char pad4d1[3];
    bool active;
    bool IsCurrent() const; // 005ce750
    const Frame& GetOrientation() const; // 00770ab0
    const Track& GetTrack() const { return IsCurrent() || forceCurrent ? live : stale; }
    const Frame& GetFrame() const { return IsCurrent() || forceCurrent ? current : previous; }
    AIRef GetAI() const { return ai; }
};
struct srAI {
    V16(v0) V16(v1) V16(v2) V16(v3) V16(v4) V4(v5)
    virtual void v84();
    virtual const Team* GetTeam(); // +154
    V16(v6) V16(v7) V16(v8) V4(v9) V4(v10) V4(v11)
    virtual void v146();
    virtual Contact* Selected(int); // +24c
    char pad04[0x180 - 4];
    Pending* pending;
    char pad184[0x1d8 - 0x184];
    Config* cfg;
    char pad1dc[0x22c - 0x1dc];
    struct List {
        Contact** first;
        Contact** last;
        int size() const { return !first ? 0 : last - first; }
    } contacts;
    char pad234[0x324 - 0x234];
    int mode;
    bool HasPending(); // 00770120
    Range GetRange() const { return cfg->range; }
    Config* GetConfig() const { return cfg; }
    const Team* OwnTeam() { return GetTeam(); }
    void vf9B(PIVec*);
};
#undef V16
#undef V4

// FUNCTION: 00779cf0
void srAI::vf9B(PIVec* out)
{
    Contact** it = contacts.first;
    out->Reserve(contacts.size() * 2);
    for (Contact** endIt = contacts.last; it != endIt; ++it, endIt = contacts.last) {
        Contact* e = *it;
        if (!e || !e->enabled || !e->active || e->ignored) continue;
        if (GetConfig()->skipSelected && e == Selected(1)) continue;

        int type = e->type;
        float r = GetNav()->Get(type)->radius;
        float dist = e->GetTrack().distSq;
        Vec3 pos(e->GetFrame().position);
        Location loc;
        Locate(pos, loc, cfg->locateFlags);
        if (loc.index != -1) {
            GetNav()->Claim(loc, loc, 1, 1);
        }
        if (e->IsCurrent()) {
            if (dist < 400.0) {
                if (e->team.IsFirst(OwnTeam())) {
                    Position nearPoint(loc.pos, r, 6, Team(0xfe));
                    out->PushBack(nearPoint);
                    Rotation rot;
                    rot.FromMatrix(e->GetOrientation());
                    Angles angles = { rot.pitch, rot.yaw, 3.0f };
                    Vec3 direction(angles);
                    Vec3 p(loc.pos);
                    if (!GetConfig()->skipAhead) {
                        p.x = direction.x * 3.0 + p.x;
                        p.y = direction.y * 3.0 + p.y;
                        p.z = direction.z * 3.0 + p.z;
                        Pending* queue = pending;
                        queue->Add(0.5f, p, 3.0f, 6, false);
                    }
                    direction.x *= -1.0;
                    direction.z *= -1.0;
                    p.x = loc.pos.x + direction.x;
                    p.y = loc.pos.y + direction.y;
                    p.z = loc.pos.z + direction.z;
                    out->PushBack(Position(p, 2.0f, -2, Team(0xfe)));
                } else if (GetConfig()->special) {
                    if (!e->HasFlag() && !e->flag4d0 && GetConfig()->threshold > 4.0f) {
                        Position special(loc.pos, r * 2.0, -2, Team(0xfe));
                        out->PushBack(special);
                    } else {
                        Position wide(loc.pos, r * 4.0, 6, Team(0xfe));
                        out->PushBack(wide);
                    }
                } else {
                    Position standard(loc.pos, r * 2.0, 3, Team(0xfe));
                    out->PushBack(standard);
                }
            } else if (e->team.IsFirst(OwnTeam())) {
                Position farFirst(loc.pos, r * 2.0, 3, Team(0xfe));
                out->PushBack(farFirst);
            } else {
                Position farOther(loc.pos, r * 2.0, 2, Team(0xfe));
                out->PushBack(farOther);
            }
        }
        Vec3 point(e->point);
        if (point.x != FLT_MAX || point.y != FLT_MAX || point.z != FLT_MAX) {
            Position extra(point, r * 3.0, 2, Team(0xfe), 0);
            out->PushBack(extra);
        }
        if (e->GetAI().Get() && e->team.IsFirst(OwnTeam())) {
            Range range = e->GetAI().Get()->GetRange();
            if (range.high < 5.0f && HasPending() && dist < 25.0)
            {
                Pending* queue = pending;
                queue->Add(0.3f, loc.pos, 5.0f, 3, false);
            }
        }
        if (e->team.IsSecond(GetTeam()) && mode) {
            Position other(loc.pos, 10.0f, 3, Team(0xfe));
            out->PushBack(other);
        }
    }

    {
        PIIter pi;
        PIVec* v = &g_world->positions;
        Position* cur = v->first;
        Position* stop = v->last;
        pi.owner = v; pi.cur = cur; pi.end = stop;
        if (cur != stop) {
            do { out->PushBack(*cur); } while (++cur != stop);
            pi.cur = cur;
        }
    }
    CacheIter cache(&g_world->cache);
    cache.Reset();
    for (CacheEntry* e = cache.Next(); e; e = cache.Next()) {
        Position point(e->Pos(), 4.0f, 3, Team(0xfe), 0);
        out->PushBack(point);
        cache.Release();
    }
    Position* p = g_world->other.first; Position* end = g_world->other.last;
    for (; p != end; ++p)
        out->PushBack(*p);
    for (TimedEntry** i = pending->first; i != pending->last; ) {
        TimedEntry* e = *i;
        Position point(e->pos, e->radius, e->kind, Team(0xfe), 0);
        out->PushBack(point);
        ++i;
    }
}
}
