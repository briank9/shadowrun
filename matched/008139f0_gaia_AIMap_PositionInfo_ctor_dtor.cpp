// STATUS: MATCH
// DOES: [AI] Sends a bot to the artifact, or to the base where it must go when somebody carries it.
// NAME: sr::Bot_Flag::StartMove
// Flag AI movement. AIMap_PositionInfo is a temporary used when approaching a loose flag.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3 operator-(const Vec3& p) const { return Vec3(x - p.x, y - p.y, z - p.z); }
    Vec3& operator=(const Vec3& p) { x=p.x; y=p.y; z=p.z; return *this; }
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
        radius = 1.0f;
        kind = 3;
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
struct __declspec(align(16)) Transform {
    float pad[9];
    Vec3 pos;
    void Position(Vec3& dst) const { dst.x = pos.x; dst.y = pos.y; dst.z = pos.z; }
};
struct Request { int v; Request(); Request(const Request& r); };
struct Action {
    void TryExecute(const Vec3& start, const Vec3& end, int kind,
                    const Request& request, Positions* positions, float range, int x, int y, int z);
};

#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Zone {
    Vec3 Front();  // 59e740
    Vec3 Extent(); // 59ee80
};
struct Game {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10) V10(v11) V10(v12) V10(v13) V10(v14)
  virtual void v150();
  virtual unsigned* GetHandlePtr(int a);         // 151 (+0x25c)
  virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156();
  virtual bool IsBlocked();
  virtual Zone* GetZone(const Color&);
};
extern Game* g_game;

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, const unsigned& h) {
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

struct Player { char pad[0x128]; Color color; };
struct PlayerRef { Player* Get(); }; // 71eac0
struct Biped { char pad[0xf90]; PlayerRef player; };
struct BodyRef { Biped* Get(); }; // 71ea70
struct Flag {
    V10(v0) V10(v1) V10(v2)
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual Transform GetTransform();
    char pad[0x44c-4];
    BodyRef carrier;
    bool HasCarrier(); // 88e160
};
struct Controller {
    char pad[0x14c];
    float height;
    char pad150[0x178-0x150];
    int kind;
    void SetDirection(const Vec3&); // 5f4d70
};
struct TargetRef { Player* Get(); }; // 771cf0
struct Actor {
    V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7)
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual const Color& GetColor();
    virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    V10(v9) V10(v10)
    virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
    virtual Transform* Current();
    virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
    V10(v12)
    virtual void v130(); virtual void v131(); virtual Request MakeRequest();
    virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136();
    virtual void v137(); virtual void v138(); virtual void v139();
    V10(v14)
    virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154();
    virtual void Fill(Positions*);
    virtual void Fill2(Positions*);
    char pad4[0x1d8-4];
    Controller* controller;
    char pad1dc[0x2e0-0x1dc];
    TargetRef target;
    Action* GetAction(); // 5bdcd0
};
#undef V10
struct Bounds { int group, index, data0, data1, data2; Vec3 pos; Bounds(); }; // 5e6e40
struct Motion { void Claim(Vec3*, int, Bounds*, int, int); }; // 595d60
struct World { char pad[0x3c0]; Motion** motions; };
extern World* g_world;

namespace sr {
struct Bot_Flag {
    char pad[0x20];
    unsigned handle;
    void UpdateMovement();
};

// FUNCTION: 008139f0
void Bot_Flag::UpdateMovement()
{
    Actor* __restrict actor = (Actor*)ResolveH(&g_HandleTable[handle & 0xffff], handle);
    Positions list;
    actor->Fill(&list);
    actor->Fill2(&list);
    Game* game = g_game;
    unsigned* hp = game->GetHandlePtr(0);
    volatile HandleEntry* q = &g_HandleTable[*hp & 0xffff];
    void* obj = q->obj;
    unsigned tag = q->tag;
    unsigned h = *hp;
    volatile HandleEntry flag;
    flag.obj = obj;
    flag.tag = tag;
    unsigned __int64 a = flag.tag;
    unsigned __int64 b = h;
    Flag* f = a == b ? (Flag*)flag.obj : 0;
    if (!f) return;
    struct Tmps { Vec3 f, e1, e2; };
    struct Movement { union { Player* carrier; Color fallback; float ex; }; Vec3 pos; float range; Vec3 target; Color color; } move;
    if (f->HasCarrier()) {
        move.range = 25.0f;
        move.color.v = *(volatile int*)&actor->GetColor().v;
        Biped* body = ((Flag*)flag.obj)->carrier.Get();
        move.carrier = body->player.Get();
        if (move.carrier) move.color = move.carrier->color;
        Zone* zone = game->GetZone(move.color);
        Tmps t;
        move.target = *new (&t.f) Vec3(zone->Front());
        Bounds hit;
        Controller* ctl = actor->controller;
        Motion** mp = g_world->motions;
        (*mp)->Claim(&move.target, ctl->kind, &hit, 1, 1);
        Transform* current = actor->Current();
        move.pos.x = current->pos.x;
        move.pos.y = current->pos.y;
        move.pos.z = current->pos.z;
        move.pos.y -= J_(actor->controller)->height;
        if (move.carrier == actor->target.Get()) {
            move.ex = (new (&t.e1) Vec3(zone->Extent()))->x;
            float z = (new (&t.e2) Vec3(zone->Extent()))->z;
            move.range = move.ex < z ? move.ex : z;
            Vec3 delta = move.target - move.pos;
            if (hit.index != -1 && delta.lengthSquared() < 25.0) {
                Controller* control = actor->controller;
                control->SetDirection(delta);
                goto done;
            }
        }
        actor->GetAction()->TryExecute(move.pos, hit.pos, 6, actor->MakeRequest(), &list, move.range, 0, 0, 0);
    } else {
        ((Flag*)flag.obj)->GetTransform().Position(move.target);
        move.target.y += 0.5f;
        Transform* current = actor->Current();
        float x = current->pos.x; float z = current->pos.z;
        move.pos.x = x; float y = current->pos.y;
        Controller* ct = actor->controller;
        move.pos.z = z; move.pos.y = y - ct->height;
        move.fallback.Set(0xfe);
        list.Add(gaia::AIMap_PositionInfo(move.pos));
        Transform* start = actor->Current();
        actor->GetAction()->TryExecute(start->pos, move.target, 6, actor->MakeRequest(), &list, 2.0f, 0, 0, 0);
    }
done:
    return;
}
}
