// STATUS: MATCH
// DOES: [AI] Picks the next move of a summoned minion: straight at the target when it is far away, else a quick change of place near it.
// NAME: sr::State_Minion::StartMove
// State_Minion::vf32 calls this movement refresh routine. PositionInfo is its temporary.
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3 operator-(const Vec3& p) const { return Vec3(x - p.x, y - p.y, z - p.z); }
    float lengthSquared() const { return x*x + y*y + z*z; }
};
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
        radius = 6.0f;
        kind = 6;
        data = 0;
        flags = 0;
    }
};
}
struct Positions {
    int pad, a, b, c;
    volatile int d, e;
    Positions() : a(0), b(0), c(0), d(0), e(0) {}
    ~Positions();
    void Add(const gaia::AIMap_PositionInfo& position);
};
struct Transform {
    char pad[0x24];
    Vec3 pos;
};
struct Request { int v; Request(); Request(const Request& r); };
struct Action {
    void TryExecute(const Vec3& start, const Vec3& end, int kind,
                    const Request& request, Positions* positions, float range, int x, int y, int z);
};
struct Controller {
    char pad[0x138];
    float value, maximum, minimum;
    char pad144[8];
    float height;
    float Fraction() const { return (value - minimum) / (maximum - minimum); }
};
#define SLOT4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
struct Actor {
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT16(v5) SLOT16(v6)
    virtual void v112(); virtual void v113(); virtual void v114();
    virtual Transform* Current();
    SLOT16(v116)
    virtual Request MakeRequest();
    SLOT4(v133) SLOT4(v137) SLOT4(v141)
    virtual void v145(); virtual void v146(); virtual void v147();
    virtual void v148();
    SLOT4(v149)
    virtual void v153(); virtual void v154();
    virtual void Fill(Positions* list);
    char pad4[0x1d8 - 4];
    Controller* controller;
    char pad1dc[0x454 - 0x1dc];
    Vec3 target;
    Action* GetAction();
};
#undef SLOT16
#undef SLOT4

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

int Rand_NextWord();
extern float g_randomScale;
inline float RandUnit()
{
    return (Rand_NextWord() & 0xffffff) * g_randomScale;
}

namespace sr {
struct State_Minion {
    char pad0[0x20];
    unsigned handle;
    char pad24[0x48 - 0x24];
    float timeout, elapsed;
    bool field50;
    void Refresh();
};

// FUNCTION: 008005d0
void State_Minion::Refresh()
{
    Actor* actor = Resolve(&g_HandleTable[handle & 0xffff], handle);
    Vec3 target = actor->target;
    Transform* transform = actor->Current();
    Vec3 pos;
    pos.x = transform->pos.x;
    pos.y = transform->pos.y;
    pos.z = transform->pos.z;
    Controller* controller = actor->controller;
    pos.y -= controller->height;
    Positions list;
    actor->Fill(&list);
    if (!((target - pos).lengthSquared() > 12.25f || actor->controller->Fraction() < 0.9)) {
        Color color;
        color.Set(0xfe);
        Transform* current = actor->Current();
        list.Add(gaia::AIMap_PositionInfo(current->pos));
        Transform* start = actor->Current();
        actor->GetAction()->TryExecute(start->pos, target, 7, actor->MakeRequest(), &list, 8.0f, 0, 0, 0);
        field50 = false;
    } else {
        Transform* start = actor->Current();
        actor->GetAction()->TryExecute(start->pos, target, 6, actor->MakeRequest(), &list, 3.5f, 0, 0, 0);
        field50 = true;
    }
    timeout = 10.0f - RandUnit() * 3.0f;
    elapsed = 0.0f;
}
}
