// STATUS: MATCH
// DOES: [Bots] Scores how much a bot wants to go for the flag or artifact: gives 0 when its own team has it safely or a leader is elsewhere, more when the flag is close to the bot or to a base, and more in the last 50 seconds.
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const {
        Vec3 v;
        v.x = x - o.x;
        v.y = y - o.y;
        v.z = z - o.z;
        return v;
    }
    float Length() const;                              // 0x4a9050
    bool operator!=(const Vec3& o) const;              // 0x5a3ec0
};
float Vec3_DistanceAbsY(const Vec3& a, const Vec3& b);  // 0x5cd7d0
float Dist_WeightedSquared(const Vec3& a, const Vec3& b); // 0x5cd700
const Vec3& Vec3_GetFloatMaxStatic();                    // 0x5a3f30
inline const Vec3& InvalidPosition() {
    static Vec3 v(3.402823466e38f, 3.402823466e38f, 3.402823466e38f);
    return v;
}
struct __declspec(align(16)) Transform {
    float pad[9];
    Vec3 pos;
};
struct Color {
    int v;
    Color() {}
    Color(const Color& o) : v(o.v) {}
    void Set(int);                                      // 0x4e8df0
};
struct Area {
    Vec3 Front();                                       // 0x59e740
    Vec3 Extent();                                      // 0x59ee80
};
struct Player { char pad[0x128]; Color color; };
struct PlayerRef { Player* Get(); };                   // 0x71eac0
struct Biped { char pad[0xf90]; PlayerRef player; };
struct BodyRef { Biped* Get(); };                      // 0x71ea70
struct ObjectRef { void* Resolve(); };                 // 0x4ce200
struct Flag {
    V16(a) V16(b) virtual void v32(); virtual void v33(); virtual void v34();
    virtual Transform GetTransform();                  // +0x8c
    V16(c) V16(d) V4(e) virtual void v72();
    virtual Transform* Current(void*);                 // +0x124
    char pad4[0x60 - 4];
    ObjectRef object;
    char pad61[0x44c - 0x61];
    BodyRef carrier;
    bool HasCarrier();                                 // 0x88e160
};
struct FlagRef { Flag* Lookup(); };                    // 0x71eb40
struct ClassInfo { bool IsAncestorOf(ClassInfo*); };   // 0x488ca0
struct Game {
    V16(a) V16(b) V16(c) virtual void v48(); virtual void v49();
    virtual Color GetColor();                          // +0xc8
    V16(d) V4(e) V4(f) virtual void v75();
    virtual double Remaining();                        // +0x130
    V16(g) V4(h) V4(i) V4(j) virtual void v105();
    virtual bool IsReady();                            // +0x1a8
    V16(k) V16(l) V4(m) V4(n) virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150();
    virtual FlagRef* GetFlag(int);                      // +0x25c
    V4(o) virtual void v156(); virtual void v157();
    virtual Area* Lookup(const Color&);                // +0x278
    int pad4;
    ClassInfo* type;
};
extern Game* g_game;                                  // 0x127905c
extern ClassInfo *g_typeA, *g_typeB, *g_typeC;
struct Entry;
struct EntryRef { Entry* Get(); };                     // 0x58c480
struct EntryFinder { Entry* Find(const Vec3&, float, int); }; // 0x58ceb0
extern EntryFinder* g_entryFinder;                     // 0x1279348
struct Leader {
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h)
    virtual bool Active();                                  // +0x200
    virtual void Locate(Vec3* out, int* x, bool* found);    // +0x204
};
struct LeaderRef { Leader* Get(); };   // 0x5988c0
struct Owner {
    char pad[0x1e3];
    bool active;
    char pad1e4[0x1f8 - 0x1e4];
    float start;
};
struct Status {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Check(float);
    bool FindContaining(const Vec3& p, int kind, bool& blocked);  // 0x5f6900
};
struct TargetRef { Player* Get(); };                    // 0x771cf0
struct Actor {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(e4) virtual void e5();
    virtual const Color& GetColor();                   // +0x154
    V16(f)
    virtual LeaderRef* GetLeader();                    // +0x198
    V4(h0) V4(h1) V4(h2)
    virtual Transform* Current();                      // +0x1cc
    char pad8[0x30 - 8];
    double time;
    char pad38[0x180 - 0x38];
    Status* status;
    char pad184[0x1d8 - 0x184];
    Owner* owner;
    char pad1dc[0x2e0 - 0x1dc];
    TargetRef target;
    char pad2e1[0x320 - 0x2e1];
    EntryRef entry;
    float ScaleIfActive(void*, float, const Vec3&);    // 0x774780
};
struct __declspec(align(8)) HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Actor* o = q->obj;
    unsigned t = q->tag;
    HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    ((volatile HandleEntry&)e).tag = t;
    unsigned __int64 a = ((volatile HandleEntry&)e).tag;
    unsigned __int64 b = hh;
    if (a == b) return ((volatile HandleEntry&)e).obj;
    return 0;
}

extern const double g_thirty;                         // 30.0 at 0xf11708
#pragma float_control(precise, off, push)
__forceinline bool TooFar(const Vec3& dv, Area* area) {
    return dv.Length() - area->Extent().Length() > g_thirty;
}
#pragma float_control(pop)
namespace sr {
struct Bot_Flag {
    char pad[0x20];
    unsigned handle;
    char pad24[0x2c - 0x24];
    float weight;
    char pad30[0x5c - 0x30];
    float lastTime;
    float vf3B();
};

// FUNCTION: 00812de0
float Bot_Flag::vf3B() {
    Actor* actor = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (actor->time < lastTime + 2.0) return 0;
    if (!actor->owner->active && actor->owner->start + 5.0 > float(actor->time)) return 0;

    Leader* leader = actor->GetLeader()->Get();
    Vec3 leaderPos = InvalidPosition();
    Vec3 pos = actor->Current()->pos;
    bool found = false;
    if (leader && leader->Active()) {
        int id;
        leader->Locate(&leaderPos, &id, &found);
    }

    Game* game = g_game;
    if (!(game->type->IsAncestorOf(g_typeA) || game->type->IsAncestorOf(g_typeB) ||
          game->type->IsAncestorOf(g_typeC)) || !game->IsReady()) return 0;
    { // own scope, as in the original: it decides where actor's vtable is loaded
        Flag* flag = game->GetFlag(0)->Lookup();
        if (!flag) return 0;
        int team = actor->GetColor().v;
        if (team == game->GetColor().v && !flag->HasCarrier()) return 0;
        if (game->type->IsAncestorOf(g_typeC) && game->Remaining() > 30.0) return 0;

        Vec3 target;
        if (flag->HasCarrier()) {
            Color color = actor->GetColor();
            Biped* carrier = flag->carrier.Get();
            Player* player = carrier->player.Get();
            if (player) color = player->color;
            int carrierTeam = color.v;
            if (carrierTeam != actor->GetColor().v) return 0;
            Area* area = game->Lookup(color);
            if (!area) return 0;
            target = area->Front();
        } else {
            target = flag->GetTransform().pos;
            Area* area = game->Lookup(actor->GetColor());
            bool blocked;
            Status* status = actor->status;
            if (status->FindContaining(target, 6, blocked)) {
                if (blocked || !area) return 0;
                if (TooFar(area->Front() - target, area)) return 0;
            }
        }

        if (leaderPos != Vec3_GetFloatMaxStatic() && Dist_WeightedSquared(leaderPos, target) > 225.0) {
            EntryFinder* finder = g_entryFinder;
            if (finder->Find(target, 0.0f, 0) != actor->entry.Get()) return 0;
        }
        if (flag->HasCarrier()) {
            Biped* carrier = flag->carrier.Get();
            Player* player = carrier->player.Get();
            if (player == actor->target.Get()) {
                double d = (target - pos).Length();
                if (d < 30.0) { float w = weight; return actor->ScaleIfActive(this, w * 2.5, target); }
                float w = weight;
                return actor->ScaleIfActive(this, w * 1.2f, target);
            }
        }

        Transform* tr = flag->Current(flag->object.Resolve());
        Vec3 flagPos = tr->pos;
        float distance = (flagPos - pos).Length();
        if (actor->status->Check(5.0f)) distance *= 2.0;
        Area* home = game->Lookup(actor->GetColor());
        if (home) {
            float d = (double)Vec3_DistanceAbsY(flagPos, home->Front()) - home->Extent().Length();
            if (d < 30.0) actor->ScaleIfActive(this, (30.0 - d) * weight / 5.0, target);
        }
        if (game->type->IsAncestorOf(g_typeB)) {
            Color other;
            other.Set(actor->GetColor().v == 0);
            Area* away = game->Lookup(other);
            if (away) {
                float d = (double)Vec3_DistanceAbsY(flagPos, away->Front()) - away->Extent().Length();
                if (d < 30.0) actor->ScaleIfActive(this, (30.0 - d) * weight / 5.0, target);
            }
        }
        if (game->Remaining() < 50.0 && !flag->HasCarrier()) {
            float w = weight;
            return actor->ScaleIfActive(this, w * ((50.0 - float(game->Remaining())) / 10.0 + 3.0), target);
        }
        if (distance < 30.0) {
            float w = weight;
            return actor->ScaleIfActive(this, (30.0 - distance) * w / 5.0, target);
        }
        float base = weight;
        return actor->ScaleIfActive(this, base, target);
    }
}
}
