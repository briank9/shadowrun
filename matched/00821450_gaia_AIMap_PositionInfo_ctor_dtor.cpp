// STATUS: MATCH
// DOES: [AI] Makes a panicking character run away from its target.
// NAME: sr::State_Panic::StartMove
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
    AIMap_PositionInfo(const Vec3& p) {
        color.Set(0xff);
        pos.x = p.x;
        pos.y = p.y;
        pos.z = p.z;
        radius = 5.0f;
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
    char pad[0xe0];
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
    void Enable(int a, int b, int c, float x, float y);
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
    virtual void v145(); virtual void v146(); virtual void v147();
    virtual Target* GetTarget();
    SLOT4(v149)
    virtual void v153(); virtual void v154();
    virtual void Fill(Positions* list);
    char pad4[0x30 - 4];
    double time;
    char pad38[0x1d8 - 0x38];
    Controller* controller;
    Action* GetAction();
};
#pragma pack(pop)
#undef SLOT16
#undef SLOT4

struct Actor;
struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, unsigned h)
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

struct State {
    char pad[0x20];
    unsigned handle;
    char pad24[0x97 - 0x24];
    bool flag97;
    char pad98[2];
    bool enable;
    char pad9b;
    volatile bool flag9c;
    char pad9d[0xb8 - 0x9d];
    double lastTime;
    void Update();
};

// FUNCTION: 00821450
void State::Update()
{
    flag9c = false;
    const unsigned index = *(volatile unsigned*)&handle;
    Actor* actor = Resolve(&g_HandleTable[index & 0xffff], handle);
    lastTime = float(actor->time);
    if (actor->GetAction()) {
        Positions list;
        actor->Fill(&list);
        Color color;
        color.Set(0xfe);
        Transform* current = actor->Current();
        list.Add(gaia::AIMap_PositionInfo(current->pos));
        flag97 = false;
        if (enable) {
            actor->controller->Enable(2, 4, 2, 1.0f, 1.0f);
            enable = false;
        }
        Transform* start = actor->Current();
        if (actor->GetTarget()) {
            Target* target = actor->GetTarget();
            Transform* end = (target->IsActive() || target->flag) ? &target->a : &target->b;
            actor->GetAction()->TryExecute(start->pos, end->pos, 5, actor->MakeRequest(), &list, 15.0f, 0, 0, 0);
        } else {
            actor->GetAction()->TryExecute(start->pos, start->pos, 5, actor->MakeRequest(), &list, 15.0f, 0, 0, 0);
        }
    }
}
