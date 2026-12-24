// STATUS: MATCH
// DOES: [AI] Sends a bot to cover away from its target.
// NAME: sr::State_TakeCover::StartMove
struct Vec3 { float x, y, z; };
struct Color { int v; void Set(int c); };
namespace gaia {
struct AIMap_PositionInfo {
    virtual ~AIMap_PositionInfo();
    void* data;
    Vec3 pos;
    float radius;
    int kind;
    short flags;
    Color color;
    __forceinline AIMap_PositionInfo(const Vec3& p) {
        color.Set(0xff);
        pos.x = p.x;
        pos.y = p.y;
        pos.z = p.z;
        radius = 2.0f;
        kind = 6;
        data = 0;
        flags = 0;
    }
};
}
struct Positions {
    int pad, a, b, c, d;
    volatile int e;
    Positions() : a(0), b(0), c(0), d(0), e(0) {}
    ~Positions();
    void Add(const gaia::AIMap_PositionInfo& position);
};
struct Transform {
    char pad[0x24];
    Vec3 pos;
};
struct Target {
    char pad[0x74];
    Vec3 pos;
    char pad80[0xe0 - 0x80];
    Transform a, b;
    char pad140[0x444 - 0x140];
    bool flag;
    bool IsActive();
};
struct Request { int v; Request(); Request(const Request& r); };
struct Action {
    void TryExecute(const Vec3& start, const Vec3& end, int kind,
                    const Request& request, Positions* positions, float range, int x, int y, int z);
};
struct Controller {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Check(float);
};
#define SLOT4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
#pragma pack(push, 4)
struct Actor {
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT16(v5) SLOT16(v6)
    virtual void v112(); virtual void v113(); virtual void v114();
    virtual Transform* Current();
    SLOT16(v116)
    virtual Request MakeRequest();
    SLOT4(v133) SLOT4(v137) SLOT4(v141)
    virtual void v145(); virtual void v146(); virtual Target* GetTarget(int);
    virtual void v148();
    SLOT4(v149)
    virtual void v153(); virtual void v154();
    virtual void Fill(Positions* list);
    char pad4[0x30 - 4];
    double time;
    char pad38[0x180 - 0x38];
    Controller* controller;
    Action* GetAction();
};
#pragma pack(pop)
#undef SLOT16
#undef SLOT4

struct Actor;
struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    Actor* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Chance {
    float prob, interval, last;
    bool cached;
    bool Check(const float& time, float scale);
};

struct State {
    char pad[0x20];
    unsigned handle;
    char pad24[0x58 - 0x24];
    Chance chance;
    char pad68[0x74 - 0x68];
    float range;
    char pad78[0x99 - 0x78];
    bool flag;
    void Update();
};

// FUNCTION: 00841400
void State::Update()
{
    Actor* actor = Resolve(&g_HandleTable[handle & 0xffff], handle);
    flag = false;
    Target* target = actor->GetTarget(1);
    if (target) {
        Transform* tr = (target->IsActive() || target->flag) ? &target->a : &target->b;
        Vec3 end;
        end.x = tr->pos.x;
        end.y = tr->pos.y;
        end.z = tr->pos.z;
        Vec3 start;
        start.x = target->pos.x;
        start.y = target->pos.y;
        start.z = target->pos.z;
        Positions list;
        actor->Fill(&list);
        float distance = 8.0f;
        if (actor->controller->Check(0.5f)) {
            Color color;
            color.Set(0xfe);
            Transform* current = actor->Current();
            list.Add(gaia::AIMap_PositionInfo(current->pos));
        } else if (chance.Check((float)actor->time, 1.0f)) {
            distance = range;
        }
        actor->GetAction()->TryExecute(start, end, 4, actor->MakeRequest(), &list, distance, 0, 0, 0);
    }
}
