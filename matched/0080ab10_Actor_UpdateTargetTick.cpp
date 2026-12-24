// STATUS: MATCH
// DOES: [AI] Picks the place that a bot searches next, from a random path of its group, and starts the search for a way.
// NAME: sr::Bot_Search::StartSearch
struct Vec3 {
    float x, y, z;
};
struct __declspec(align(16)) Transform {
    float axes[9];
    Vec3 pos;
};
struct Positions {
    int allocator;
    void *first, *last, *limit;
    int d, e;
    Positions() : first(0), last(0), limit(0), d(0), e(0) {}
    ~Positions();                                      // 0x599460
};
struct Path {
    bool TestRadius(const Vec3&, float);                // 0x59fd60
};
struct Paths {
    int Count();                                        // 0x4808c0
    Path* Get(int);                                     // 0x480a20
};
struct PathRef { Path* Get(); };                       // 0x58c480
struct Request { int value; Request(); Request(const Request&); };
struct Type { int value; };
struct Plan {
    int data[49];
    Plan();                                             // 0x5fbc90
    ~Plan();                                            // 0x5fbd50
    void Setup(const Vec3&, const Vec3&, Type, int, int, const Request&,
               Path*, int, int, float, int);            // 0x5fc050
};
struct Controller {
    void Notify(Plan*, float, float);                    // 0x5d1ad0
};
struct Info {
    char pad_0[0x20];
    float f20;
    char pad_24[0x14c - 0x24];
    float f14c;
    char pad_150[0x178 - 0x150];
    Type type;
};
struct Nav {
    Vec3 Convert(Path*, const Vec3&, Type);              // 0x595db0
};
struct MapRef { Nav* nav; };
struct World { char pad0[0x3c0]; MapRef* map; };
extern World* g_world;                                  // 0x1279d80
int Rand_NextWord();                                    // 0x487f60
float Dist_WeightedSquared(const Vec3&, const Vec3&);    // 0x5cd700

#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
#pragma pack(push, 4)
struct Actor {
    V16(v0) V16(v1) V16(v2) V16(v3) V16(v4)
    V4(v5a) virtual void v54();
    virtual int GetTeam();                              // 0x154
    virtual void v56(); virtual void v57(); V4(v5c) V4(v5d)
    V4(v6a) virtual void v64(); virtual void v65(); virtual void v66();
    virtual unsigned* GetHandle();                       // 0x19c
    V4(v6c) V4(v6d) virtual void v70(); virtual void v71(); virtual void v72();
    virtual Transform* GetTransform();                  // 0x1cc
    V4(v7b) V4(v7c) V4(v7d) V4(v8a)
    virtual Request MakeRequest();                      // 0x210
    virtual void v85(); virtual void v86(); virtual void v87();
    V4(v8c) V4(v8d) V4(v9a) V4(v9b)
    virtual void v98(); virtual void v99(); virtual void v9a();
    virtual void Fill(Positions*);                      // 0x26c
    char pad4[0x30 - 4];
    double time;
    char pad38[0x1d8 - 0x38];
    Info* info;
};
#pragma pack(pop)
struct PathOwner {
    V16(v0) V16(v1) V16(v2) V16(v3) V16(v4) V16(v5) V16(v6) V16(v7)
    virtual Paths* GetPaths();                          // 0x200
    virtual void v81(); virtual void v82();
    virtual PathRef* GetDefault();                      // 0x20c
};
struct Player {
    V16(v0) V16(v1) virtual void v20(); virtual void v21(); virtual void v22();
    virtual Transform GetTransform();                   // 0x8c
    bool HasValidHandle();                              // 0x88e160
};
struct PlayerRef { Player* Get(); };                   // 0x71eb40
struct Game {
    V16(v0) V16(v1) V16(v2) V16(v3) V16(v4) V16(v5) V16(v6) V16(v7) V16(v8)
    V4(v9a) virtual void v94(); virtual void v95(); virtual void v96();
    virtual PlayerRef* GetPlayer(int);                  // 0x25c
    virtual void v98();
    virtual int Count();                                // 0x264
};
#undef V4
#undef V16
extern Game* g_game;                                    // 0x127905c

struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T>
__forceinline T* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return static_cast<T*>(e.obj);
    return 0;
}

static __forceinline void SetupTarget(Plan& plan, const Vec3& pos, Info* info,
                                      const Transform& target, Actor* actor, Path* path)
{
    plan.Setup(pos, target.pos, info->type, 3,
               actor->GetTeam(), actor->MakeRequest(), path, 0, 0, 25.0f, 0);
}

struct State {
    char pad0[0x20];
    unsigned handle;
    char pad24[0x40 - 0x24];
    Controller* controller;
    char pad44[0x50 - 0x44];
    bool active;
    float next;
    void Actor_UpdateTargetTick();
};

// FUNCTION: 0080ab10
void State::Actor_UpdateTargetTick()
{
    Actor* actor = Resolve<Actor>(&g_HandleTable[handle & 0xffff], handle);
    unsigned* h = actor->GetHandle();
    volatile HandleEntry* q = &g_HandleTable[*h & 0xffff];
    void* obj = q->obj;
    unsigned tag = q->tag;
    unsigned hh = *h;
    volatile HandleEntry e;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a != b) return;
    PathOwner* owner = static_cast<PathOwner*>(e.obj);
    if (!owner) return;
    Path* path = 0;
    if (owner->GetPaths()->Count() > 0) {
        int count = owner->GetPaths()->Count();
        int index = Rand_NextWord() % count;
        Paths* paths = owner->GetPaths();
        path = paths->Get(index);
        if (!path) owner = static_cast<PathOwner*>(e.obj);
    }
    if (!path) {
        path = owner->GetDefault()->Get();
        if (!path) return;
    }

    Transform* origin = actor->GetTransform();
    Vec3 pos = { origin->pos.x, origin->pos.y, origin->pos.z };
    Positions positions;
    actor->Fill(&positions);
    Game* game = g_game;
    Player* player = !game->Count() ? 0 : game->GetPlayer(0)->Get();
    if (!path->TestRadius(pos, 0.0f)) {
        Plan plan;
        Info* info = actor->info;
        MapRef* m = g_world->map;
        Nav* nav = m->nav;
        plan.Setup(pos, nav->Convert(path, pos, info->type), info->type, 12,
                   actor->GetTeam(), actor->MakeRequest(), path, 0, 0, 10.0f, 0);
        controller->Notify(&plan, actor->info->f20, actor->info->f14c);
    } else if (player && !player->HasValidHandle() && Dist_WeightedSquared(pos, player->GetTransform().pos) < 400.0f) {
        Plan plan;
        Info* info = actor->info;
        SetupTarget(plan, pos, info, player->GetTransform(), actor, path);
        controller->Notify(&plan, actor->info->f20, actor->info->f14c);
    } else {
        Plan plan;
        Info* info = actor->info;
        plan.Setup(pos, pos, info->type, 11,
                   actor->GetTeam(), actor->MakeRequest(), path, 0, 0, 20.0f, 0);
        controller->Notify(&plan, actor->info->f20, actor->info->f14c);
    }
    active = true;
    double time = actor->time;
    next = (float)(Rand_NextWord() % 5) + (float)time;
}
