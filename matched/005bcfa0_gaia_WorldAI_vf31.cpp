// STATUS: MATCH
// DOES: [AI] Prepares a step of the AI of the world: starts or pauses all AI when asked to and notes loose objects as obstacles for the path search.
// NAME: gaia::WorldAI::PrepareStep
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct __declspec(align(16)) Transform { Vec4 col[4]; };
struct Aabb { Vec4 min, max; };
struct Box { Vec3 max, min; Box(const Vec3&, const Vec3&); };
struct __declspec(align(16)) Bounds {
    Vec3 center;
    float radius;
    Vec4 rotation;
    Vec3 half;
    Bounds(const Box&);                              // 0x5bb750
};
struct Query {
    int count, first, last, a, b;
    Vec3 limit;
    Query();                                         // 0x5e6e40
};
void ProjectBounds(const Bounds&, Query&, int);       // 0x5dc540
void Vec3_Copy(Vec3&, const Vec4&);                   // 0x609fb0
struct Tile { void Update(const Query&); };           // 0x596180
struct TileMap { Tile* tile; Tile* Get() { return tile; } };
struct Shape {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void getAabb(const Transform&, float, Aabb&) const;
};
struct Motion {
    char pad[8];
    unsigned char type;
    float getMass() const;                           // 0xaa3900
};
struct Body {
    char pad[0x10];
    Shape* shape;
    char pad14[0xa0 - 0x14];
    Motion motion;
    float Mass() const { return motion.getMass(); }
    void GetTransform(float, Transform&);             // 0x5049e0
};
struct ClassData { bool IsA(ClassData*); };           // 0x488ca0
extern ClassData *g_single, *g_multiple, *g_linked;
struct Physics {
    char pad[8];
    ClassData* type;
    unsigned group;
    unsigned Group() const { return group; }
    char pad10[8];
    Body* body;
    int pad1c;
    bool fixed;
    int count;
    int reserved;
    Body** bodies;
    Body** GetBodies() const { return bodies; }
};
struct PhysicsRef {
    unsigned short id;
    unsigned short value() const { return id; }
    Physics* Get();                                  // 0x5bb620
};
struct Link { char pad[0x68]; unsigned __int64 id; };
struct LinkRef { unsigned id; Link* Get(); };         // 0x5bb690
struct Obj { char pad[0x40]; Bounds bounds; const Bounds& GetBounds() const { return bounds; } };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Lock { void Enter(); void Leave(); };
struct Time { char pad[0x10]; float now; };
struct Clock { char pad[8]; Time* time; };
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct World {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(f)
    virtual void v84(); virtual void v85(); virtual void v86();
    virtual void Update();                            // +0x15c
    char pad[0x130 - 4];
    Lock lock;
    char pad131[0x154 - 0x131];
    Clock* clock;
};
extern World* g_world;                                // 0x12790c4
struct ReadLock {
    ReadLock();                                       // 0x504a50
    ~ReadLock() { g_world->lock.Leave(); }
};
struct Settings { char pad[0x1c]; float light, heavy, max; };
struct Manager { char pad[0x20]; int count; };
extern Settings* g_settings;                          // 0x1279dc0
extern Manager* g_manager;                            // 0x1277b7c
extern unsigned short g_ignoreGroup;                  // 0x1279bf4
struct Target {
    V16(a) V16(b) V4(c) virtual void v36(); virtual void v37(); virtual void v38();
    virtual char Kind();                              // +0x9c
    union { unsigned handle; unsigned short hlo; };
    ClassData* type;
    char padc[0x1c - 0xc];
    LinkRef link;
    char pad20[0x5c - 0x20];
    World* owner;
    unsigned objHandle;
    char pad64[0x80 - 0x64];
    int id;
    unsigned short removed;
    unsigned short GetId() const { return hlo; }
    unsigned short isRemoved() const { return removed; }
    char pad86[0xa0 - 0x86];
    PhysicsRef physics;
};
#undef V4
#undef V16
struct Cache { void Remove(Target*); };               // 0x480b20
struct HRef {
    unsigned h;
    HRef(Target* const& t) { if (t != 0) h = t->handle; else h = 0; }
};
struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
    int alloc;
    ListNode* head;
    int size;
    int fc;
    HList() { head = _Buynode(); size = 0; fc = -1; }
    ~HList();                                                            // 0x480fc0
    ListNode* _Buynode();                                                // 0x46c750
    ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
    void _Incsize(unsigned n);                                           // 0x46c390
    void Add(Target*);                                                 // 0x5bc7c0
    void push_back(const HRef& v) {
        ListNode* where = head;
        ListNode* n = _Buynode(where, where->prev, v);
        _Incsize(1);
        where->prev = n;
        n->prev->next = n;
    }
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    CacheIter(HList* c) : cache((Cache*)c), pos(0) {}
    void Reset();          // 0x480c70
    Target* Next();        // 0x480de0
    void Release();        // 0x480d20
};

struct Position {
    virtual ~Position();                              // 0x5e6e10
    int data[8];
    Position(const Bounds&, int, const int*, unsigned short);
};
struct Positions {
    int allocator;
    Position *begin, *end, *capacity;
    void Erase(Position**, Position*, Position*);     // 0x5bbd50
    void Clear() { Position* out; Erase(&out, begin, end); }
    void Push(const Position&);                       // 0x599960
};
struct Timer { void Init(); };                        // 0x5cd380
namespace gaia {
struct AI {
    char pad[0xac];
    bool active;
    char padad[0x178 - 0xad];
    void Reset();                                     // 0x5cac20
    void vf31();                                      // 0x5c9610
};
struct WorldAI : AI {
    unsigned char paused, toggle;
    char pad17a[0x18c - 0x17a];
    Cache cache;
    char pad18d[0x1cc - 0x18d];
    Positions positions;
    char pad1dc[8];
    Positions obstacles;
    char pad1f4[0x390 - 0x1f4];
    Timer timer;
    char pad391[0x3c0 - 0x391];
    TileMap* tiles;
    void Load();                                      // 0x5bbdc0
    void vf31();
};

// FUNCTION: 005bcfa0
void WorldAI::vf31()
{
    if (toggle == 1) {
        if (paused == 0) {
            toggle = 0;
            paused = 1;
        } else if (paused == 1) {
            paused = 0;
        }
    }
    if (active) {
        Reset();
        Load();
        timer.Init();
    }
    if (paused != 0) return;
    g_world->Update();
    positions.Clear();
    HList pending;
    CacheIter it(&cache);
    it.Reset();
    World* world = g_world;
    g_world->lock.Enter();
    float time = world->clock->time->now;
    g_world->lock.Leave();
    for (Target* e = it.Next(); e; e = it.Next()) {
        it.Release();
        if (e->Kind()) continue;
        if (e->isRemoved()) {
            pending.push_back(HRef(e));
            continue;
        }
        Obj* obj = Resolve(&g_HandleTable[e->objHandle & 0xffff], e->objHandle);
        if (obj && e->physics.value()) {
            const Bounds& bounds = obj->GetBounds();
            Physics* p = e->physics.Get();
            if (bounds.radius < 0.2f || (e->owner && e->owner != g_world) ||
                    p->Group() == g_ignoreGroup) {
                pending.Add(e);
            } else if (p->type->IsA(g_single)) {
                Physics* single = e->physics.Get();
                if (single) {
                    if (single->fixed || single->body->Mass() <= 5.0f || single->body->motion.type == 6) {
                        pending.Add(e);
                        Body* body = single->body;
                        if (body->motion.type == 6 || (single->fixed && g_manager->count > 10)) {
                            Aabb aabb;
                            {
                                ReadLock lock;
                                Transform transform;
                                body->GetTransform(time, transform);
                                body->shape->getAabb(transform, 0.1f, aabb);
                            }
                            Vec3 min, max;
                            Vec3_Copy(min, aabb.min);
                            Vec3_Copy(max, aabb.max);
                            Vec3 lo(min.x - 0.7f, min.y, min.z - 0.7f);
                            Vec3 hi(max.x + 0.7f, max.y, max.z + 0.7f);
                            Bounds box(Box(lo, hi));
                            Query q;
                            ProjectBounds(box, q, 0);
                            if (q.first != -1) tiles->Get()->Update(q);
                            Position item(box, 6, &e->id, e->GetId());
                            obstacles.Push(item);
                        }
                    } else {
                        int kind = 3;
                        if (single->body->Mass() * 2.205f < g_settings->light)
                            kind = 2;
                        else if (!(single->body->Mass() * 2.205f < g_settings->heavy) &&
                                 single->body->Mass() * 2.205f < g_settings->max)
                            kind = 6;
                        Position item(bounds, kind, &e->id, e->GetId());
                        positions.Push(item);
                    }
                }
            } else if (p->type->IsA(g_multiple)) {
                Physics* multi = e->physics.Get();
                if (multi && multi->count && multi->GetBodies()[0]->Mass() != 0.0f) {
                    int kind = 3;
                    if (multi->GetBodies()[0]->Mass() > 0.0f) {
                        if (multi->GetBodies()[0]->Mass() * 2.205f < g_settings->light)
                            kind = 2;
                        else if (!(multi->GetBodies()[0]->Mass() * 2.205f < g_settings->heavy) &&
                                 multi->GetBodies()[0]->Mass() * 2.205f < g_settings->max)
                            kind = 6;
                    }
                    Position item(bounds, kind, &e->id, e->GetId());
                    positions.Push(item);
                } else {
                    pending.Add(e);
                }
            } else {
                pending.Add(e);
            }
        } else if (e->type->IsA(g_linked)) {
            Link* link = e->link.Get();
            if (link && !link->id) pending.Add(e);
        } else {
            pending.Add(e);
        }
    }
    CacheIter remove(&pending);
    remove.Reset();
    for (Target* e = remove.Next(); e; e = remove.Next()) {
        remove.Release();
        cache.Remove(e);
    }
    AI::vf31();
}
}
