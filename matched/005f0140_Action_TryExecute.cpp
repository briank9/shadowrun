// STATUS: MATCH
// DOES: [AI] Starts a movement of an AI character: notes the goal and asks for a path or for a place to go to.
// NAME: gaia::AIMovement::Start
struct Vec3 { float x, y, z; };
struct Handle { unsigned id; };
struct Positions;
struct Region;
struct Record5e6eb0 {
    int a, index, rest[6];
    void CopyFrom(const Record5e6eb0&);
};
extern const Record5e6eb0 g_emptyRecord;
struct Options {
    int bits[8];
    void CopyFrom(const Options&);
};
struct Plan {
    Record5e6eb0 source, destination;
    int data[33];
    Plan();
    ~Plan();
    void Build(const Vec3&, const Vec3&, int, int, const Handle&, const Options&,
               Region*, Region*, Positions*, float, int);
};
struct Planner { void Submit(Plan*, float, float); };
struct History { void Reset(); };
struct Settings {
    char pad[0x20];
    float a;
    char pad24[0x14c - 0x24];
    float b;
    char pad150[0x178 - 0x150];
    int type;
    bool blocked;
};
struct Map {
    char pad[0x14];
    bool enabled[2];
    __forceinline bool Enabled(const unsigned& i) const { const bool* p = enabled; return p[i]; }
    void Claim(const Vec3&, int, Record5e6eb0*, int, int);
};
struct Maps { Map* current; };
struct World { char pad[0x3c0]; Maps* maps; };
extern World* g_world;
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
struct Actor {
    V16(v0) V16(v1) V16(v2) V16(v3) V16(v4) V4(v5)
    virtual void v84();
    virtual const Handle& GetHandle();
    char pad[0xb0 - 4];
    int busy;
    char padb4[0x1d8 - 0xb4];
    Settings* settings;
    Region* Target();
    Region* Child();
    __forceinline Settings* GetSettings() const { return settings; }
};
struct Action {
    int state;
    Actor* actor;
    Record5e6eb0 start, end;
    int mode;
    Options options;
    char pad6c[2];
    bool flag;
    char pad6f[9];
    History* history;
    Planner* planner;
    void TryExecute(const Vec3&, const Vec3&, int, const Options&, Positions*, float, int, Region*, Region*);
};

// FUNCTION: 005f0140
void Action::TryExecute(const Vec3& from, const Vec3& to, int kind, const Options& settings,
                        Positions* positions, float range, int flags, Region* target, Region* child)
{
    Maps* maps = g_world->maps;
    if (maps) {
        Map* map = maps->current;
        Settings* s = actor->settings;
        int t = s->type;
        if (map && map->Enabled((t == 1 || t == 4 || t == 3) ? 1 : 0)
            && kind && actor->busy <= 0 && !s->blocked) {
            start.CopyFrom(g_emptyRecord);
            end.CopyFrom(g_emptyRecord);
            options.CopyFrom(settings);
            mode = kind;
            flag = false;
            history->Reset();
            if (mode == 10) {
                g_world->maps->current->Claim(to, actor->settings->type, &start, 1, 1);
                state = start.index != -1 ? 2 : 0;
                return;
            }
            Plan plan;
            if (kind == 6 || kind == 8 || kind == 5) {
                plan.Build(from, to, actor->GetSettings()->type, kind, actor->GetHandle(), options,
                           0, child ? child : actor->Child(), positions, range, flags);
            } else {
                plan.Build(from, to, actor->GetSettings()->type, kind, actor->GetHandle(), options,
                           target ? target : actor->Target(), child ? child : actor->Child(),
                           positions, range, flags);
            }
            end.CopyFrom(plan.destination);
            planner->Submit(&plan, actor->settings->a, actor->settings->b);
            state = 1;
            return;
        }
    }
    state = 0;
}
