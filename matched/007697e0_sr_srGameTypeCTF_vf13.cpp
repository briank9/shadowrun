// STATUS: MATCH
// DOES: [Game modes] Capture the flag, per-frame update: follows the flag (at home, carried, dropped, in the goal), tells the players, pays out money and handles captures.
// NAME: sr::srGameTypeCTF::Update
void NetLock_Enter();
void NetLock_Leave();
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};
struct Clock {
    char pad0[0x30];
    double now, previous, delta;
    double Now() const { return now; }
    double Delta() const { return delta; }
};
extern Clock* g_clock;
template<class T> inline T Tn(T x) { return x ? x : x; }
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Pair { int lo; int hi; Pair() { lo = 0; hi = 0x80000000; } };
struct IdHead {
  virtual void v0();
  char valid;
  int pad_8[(0x48 - 8) / 4];
  IdHead() { valid = 0; }
};
struct Identifier : Pair, IdHead {
  virtual void v0();
  void Copy(const Identifier&);
  bool Same(const Identifier&);
};


struct WString {
    wchar_t* data;
    WString(const wchar_t*);
    ~WString() throw();
};
struct TeamId {
    unsigned value;
    explicit TeamId(unsigned);
    TeamId(const TeamId& t) : value(t.value) {}
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const {
        Vec3 d;
        d.x = x - v.x;
        d.y = y - v.y;
        d.z = z - v.z;
        return d;
    }
    float LengthSq() const { return y * y + x * x + z * z; }
    __declspec(noalias) float LengthSquared() const;   // 004a9020: the compiler knew that it writes nothing
    float Length() const;
};
struct Transform {
    float axes[9];
    Vec3 pos;
    Vec3 Position() const { return pos; }
};
struct WorldObject { char pad0[0xb4]; Vec3 pos; Vec3 Position() const { return pos; } };
struct WorldRef { unsigned value; WorldObject* Get(); };
struct Flag;
struct Actor;
struct Player;
struct FlagRef { unsigned value; Flag* Get(); };
struct ActorRef { unsigned value; Actor* Get(); };
struct PlayerRef { unsigned value; Player* Get(); };
struct Scene { char pad0[0x158]; FlagRef flag; };
extern Scene* g_scene;

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Flag {
    V16(a0) V16(a1) V16(a2) V4(a3) V4(a4) V4(a5)
    virtual void SetTeam(const TeamId&);
    virtual void a6(); virtual void a7(); virtual void a8();
    V4(a9) V4(aa) virtual void ab();
    virtual const Transform& GetTransform(int);
    unsigned handle;
    char pad8[0x60 - 8];
    WorldRef world;
    char pad64[0x44c - 0x64];
    ActorRef carrier;
    bool HasCarrier();
};
struct Actor {
    V16(a0) V16(a1) V16(a2) V16(a3) V4(a4) V4(a5)
    virtual void a6();
    virtual const Transform& GetTransform(int);
    V16(b0) V16(b1) V16(b2) V16(b3) V16(b4) V4(b5)
    virtual void b6();
    virtual void DropFlag(Flag*);
    char pad4[0x2d8 - 4];
    bool active;
    char pad2d9[0x988 - 0x2d9];
    bool special;
    char pad989[0xf90 - 0x989];
    PlayerRef player;
};
struct Conditions {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Check(float);
};
struct Area {
    char pad0[0x180];
    Conditions* conditions;
    bool Nearby(int, float, int);
};
struct AreaRef { unsigned value; Area* Get(); };
struct Player {
    char pad0[0x10];
    Identifier id;
    char pad60[0x118 - 0x60];
    AreaRef area;
    ActorRef actor;
    char pad120[8];
    TeamId team;
    void AddTime(double);
    void Adjust(int, int, int);
};
struct Zone {
    int Count();
    bool Contains(const Vec3&, float);
};
struct Holder {
    V16(a) V4(b) V4(c) virtual void d(); virtual void e();
    virtual void SetDropped(bool);
    virtual void SetCarried(const TeamId&);
    virtual void SetInGoal(const TeamId&);
    char pad4[0x248 - 4];
    Zone *goal, *home;
    Vec3 pos;
};
struct Orders {
    void Notify(int, const TeamId&, const WString&);
    void Forward(int, Actor*, int, int, int, int, int, int, int, const WString&, int);
};
Orders* Global_GetOrders();

namespace sr {
struct srGameType {
    V16(a) V16(b) V16(c) V16(d)
    virtual Holder* GetHolder();
    char pad4[0x58 - 4];
    bool updateState;
    char pad59[2];
    bool award;
    char pad5c[0xa8 - 0x5c];
    int state;
    char padac[0x16c - 0xac];
    int pickupBonus;
    char pad170[0x1a8 - 0x170];
    int captureBonus;
    char pad1ac[0x398 - 0x1ac];
    void vf13();
    double GetDelta();
    void ReceiveMoney(const Identifier&, int, int, bool, int, const Identifier&, int, int);
    void GiveMoney(Player*, int, int, bool, int, const Identifier&, int, int);
};
struct srGameTypeCTF : srGameType {
    float delay;
    TeamId flagTeam;
    char pad3a0[0x3e8 - 0x3a0];
    double lastCarried;
    bool captured, atHome, nearBase;
    char pad3f3[5];
    double deadline;
    bool pickup, returned, dropped, pickupSent, dropSent, inPlay;
    char pad406[2];
    FlagRef flag;
    char pad40c[0x418 - 0x40c];
    int increment, limit;
    float radius;
    bool rewarded, flag425, wasNearBase, flag427, leftHome;
    char pad429[3];
    int total;
    Vec3 previous;
    double timer;
    Identifier firstCarrier;
    void UpdateEntities();
    Player* FindUniquePlayer();
    void vf13();
};

// FUNCTION: 007697e0
void srGameTypeCTF::vf13()
{
    NetLock lock;
    srGameType::vf13();
    if (!ResolveMid(&g_HandleTable[flag.value & 0xffff], flag.value)) {
        Flag* current = g_scene->flag.Get();
        if (current) flag.value = current->handle;
        else flag.value = 0;
        current = flag.Get();
        if (current) previous = current->world.Get()->Position();
    }
    if (state == 3 || state == 4) {
        Holder* holder = GetHolder();
        UpdateEntities();
        bool shouldUpdate = updateState;
        pickup = false;
        returned = false;
        dropped = false;
        if (shouldUpdate) {
            if (GetDelta() < 2.0 && state == 3) inPlay = false;
            Flag* current = flag.Get();
            if (current) {
                if (inPlay) {
                    Vec3 pos = current->world.Get()->Position();
                    Vec3 offset = holder->pos - pos;
                    Vec3 movement = previous - pos;
                    previous = pos;
                    wasNearBase = nearBase;
                    if (offset.LengthSq() < 1.0f) nearBase = true;
                    else nearBase = false;
                    if (nearBase && !wasNearBase && !current->HasCarrier()) {
                        inPlay = false;
                        flag427 = true;
                        flag425 = false;
                        leftHome = false;
                        atHome = true;
                        pickupSent = false;
                        returned = true;
                        Global_GetOrders()->Notify(0x49, flagTeam, L"");
                    }
                    if (movement.LengthSq() < 100.0) {
                        if (!holder->home->Count()) {
                            if (offset.LengthSquared() > 9.0f) atHome = false;
                            else atHome = true;
                        } else {
                            const Vec3& flagPos = current->world.Get()->pos;
                            atHome = holder->home->Contains(flagPos, 0.0f);
                        }
                    }
                    if (leftHome) atHome = false;
                    if (!atHome) leftHome = true;
                } else {
                    wasNearBase = true;
                    nearBase = true;
                    flag425 = false;
                    leftHome = false;
                    atHome = true;
                    pickupSent = false;
                    dropSent = false;
                }
                if (current->HasCarrier()) {
                    inPlay = true;
                    Actor* carrier = current->carrier.Get();
                    Player* player = carrier->player.Get();
                    if (player) {
                        Zone* goal = holder->goal;
                        const Vec3& flagPos = current->world.Get()->pos;
                        if (goal->Contains(flagPos, 0.0f))
                            holder->SetInGoal(player->team);
                        else holder->SetCarried(player->team);
                        dropSent = false;
                        if (!pickupSent) {
                            if (atHome)
                                Global_GetOrders()->Forward(0x47, player->actor.Get(), 0, -1, 0, -1, 0, 0, 0, L"", 0);
                            else
                                Global_GetOrders()->Forward(0x46, player->actor.Get(), 0, -1, 0, -1, 0, 0, 0, L"", 0);
                            pickup = true;
                            pickupSent = true;
                        }
                    }
                } else if (inPlay) {
                    holder->SetDropped(atHome);
                    pickupSent = false;
                    if (!dropSent) {
                        Global_GetOrders()->Notify(0x48, flagTeam, L"");
                        dropSent = true;
                        dropped = true;
                    }
                } else {
                    holder->SetDropped(atHome);
                }
            }
        }
        if (atHome) deadline = g_clock->Now() + 1.0;
        if (award) {
            Flag* current = flag.Get();
            if (current) {
                current->SetTeam(TeamId(flagTeam));
                if (current->HasCarrier()) {
                    lastCarried = g_clock->Now();
                    Actor* carrier = current->carrier.Get();
                    Player* player = carrier->player.Get();
                    if (player) {
                        player->AddTime(g_clock->delta);
                        if (atHome && !rewarded) {
                            const Identifier& id = player->id;
                            int bonus = pickupBonus;
                            ReceiveMoney(id, bonus, 0, true, 0xb, Identifier(), 0, 1);
                            rewarded = true;
                            firstCarrier.Copy(id);
                        }
                        Zone* goal = holder->goal;
                        const Vec3& flagPos = current->world.Get()->pos;
                        if (goal->Contains(flagPos, 0.0f)) {
                            captured = true;
                            const Identifier& id = player->id;
                            if (firstCarrier.Same(id)) player->Adjust(0, 0x1d, 0);
                            Actor* actorState = carrier;
                            if (actorState->active && actorState->special) player->Adjust(0, 0x24, 0);
                            Area* area = player->area.Get();
                            if (area && area->Nearby(0, 20.0f, 4) && !area->conditions->Check(10.0f))
                                player->Adjust(0, 0x1e, 0);
                            Actor* actor = player->actor.Get();
                            if (actor) {
                                actor->DropFlag(current);
                                current->SetTeam(TeamId(0xff));
                            }
                            int bonus2 = captureBonus;
                            ReceiveMoney(id, bonus2, 0, true, 0x17, Identifier(), 0, 1);
                        }
                    }
                } else {
                    firstCarrier.lo = 0;
                    firstCarrier.hi = 0x80000000;
                    Player* player = FindUniquePlayer();
                    if (player && total < limit) {
                        Actor* actor = player->actor.Get();
                        Vec3 pos = current->GetTransform(0).Position();
                        const Transform* __restrict target = &actor->GetTransform(0);
                        Vec3 offset;
                        offset.x = pos.x - target->pos.x;
                        offset.y = pos.y - target->pos.y;
                        offset.z = pos.z - target->pos.z;
                        float distance = offset.Length();
                        if (distance < radius) {
                            timer += g_clock->Delta();
                            if (timer > 1.0) {
                                total += increment;
                                timer -= 1.0;
                                GiveMoney(player, increment, 0, false, 0x1c, Identifier(), 0, 0);
                            }
                        }
                    }
                }
            }
        }
    }
}
}
