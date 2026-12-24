// STATUS: MATCH
// DOES: [Game modes] Per-frame update: follows the artifact, tells the players about it and pays for picking it up.
// NAME: sr::srGameTypeExtraction::Update
// Extraction game mode update.
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

void NetLock();
void NetUnlock();
struct NetGuard {
    NetGuard() { NetLock(); }
    ~NetGuard() { NetUnlock(); }
};
struct Clock {
    int pad0[12];
    double now, pad38, delta;
    double Now() const { return now; }
};
extern Clock* g_clock;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float LengthSq() const { return x * x + y * y + z * z; }
};
struct Transform { char pad[0xb4]; Vec3 position; };
struct TransformRef { unsigned id; Transform* Get(); };
struct Team {
    int value;
    Team(int);
};
struct IdKey {
    int lo, hi;
    IdKey() : lo(0), hi(0x80000000) {}
    void Clear() { lo = 0; hi = 0x80000000; }
};
struct IdHead {
    virtual void Format();
    char flag;
    int pad8[16];
    IdHead() : flag(0) {}
};
struct Identifier : IdKey, IdHead {
    virtual void Format();
    Identifier& operator=(const Identifier&);
    bool operator==(const Identifier&) const;
};
struct Text {
    wchar_t* ptr;
    void Assign(const wchar_t*);
    Text(const wchar_t* p) { Assign(p); }
    ~Text();
};
struct Announcer {
    void Notify(int eventId, const Team&, const Text&);
};
Announcer* GetAnnouncer();

struct Region {
    struct List {
        int alloc;
        void **first, **last, **end;
        unsigned Size() const { return first == 0 ? 0 : last - first; }
    };
    char pad0[0x84];
    List entries;
    bool Contains(const Vec3&, float);
};
struct ObjectiveState {
    V16(v0) V4(v1) V4(v2) virtual void vf18(); virtual void vf19();
    virtual void Dropped(bool);
    virtual void Carried(const Team&);
    virtual void InZone(const Team&);
    char pad4[0x288 - 4];
    Region* region;
    Vec3 origin;
};
struct Query {
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual bool Test(float);
};
struct Sensor {
    char pad[0x180];
    Query* query;
    bool CountNearby(int, float, int);
};
struct SensorRef { unsigned id; Sensor* Get(); };
struct Actor;
struct Player;
struct Objective;
struct ActorRef { unsigned id; Actor* Get(); };
struct PlayerRef { unsigned id; Player* Get(); };
struct Actor {
    V64(v0) V64(v1) V16(v2) V4(v3) V4(v4) V4(v5)
    virtual void vf9c(); virtual void vf9d(); virtual void vf9e();
    virtual void Release(Objective*);
    char pad4[0x2d8 - 4];
    bool flag2d8;
    char pad2d9[0x988 - 0x2d9];
    bool flag988;
    char pad989[0xbb8 - 0x989];
    bool flagBB8;
    char padBB9[0xf90 - 0xbb9];
    PlayerRef player;
};
struct Player {
    char pad0[0x10];
    Identifier id;
    char pad60[0x118 - 0x60];
    SensorRef sensor;
    ActorRef actor;
    char pad120[8];
    Team team;
    void AddTime(double);
    void Adjust(int, int, int);
};
struct Objective {
    V16(v0) V16(v1) V16(v2) V4(v3) V4(v4) V4(v5)
    virtual void SetTeam(const Team&);
    unsigned id;
    char pad8[0x60 - 8];
    TransformRef transform;
    char pad64[0x44c - 0x64];
    ActorRef carrier;
    bool HasCarrier();
};
struct HandleEntry { Objective* object; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct ObjectiveRef {
    unsigned id;
    Objective* Get();
    __forceinline Objective* Resolve() const {
        volatile HandleEntry* p = &g_HandleTable[id & 0xffff];
        Objective* o = p->object;
        unsigned t = p->tag;
        volatile HandleEntry e;
        e.object = o;
        unsigned h = id;
        e.tag = t;
        unsigned __int64 a = e.tag, b = h;
        if (a == b) return e.object;
        return 0;
    }
};
struct World {
    char pad0[0x158];
    ObjectiveRef objective;
};
extern World* g_world;

namespace sr {
struct srGameType {
    V64(v0)
    virtual ObjectiveState* GetState();
    V64(v1) V16(v2) V4(v3) V4(v4) V4(v5) virtual void vf9d();
    virtual Region* GetRegion(const Team&);
    char pad4[0x5b - 4];
    bool active;
    char pad5c[0xa8 - 0x5c];
    int phase;
    char padAC[0x16c - 0xac];
    int pickupAmount;
    char pad170[0x1a8 - 0x170];
    int extractionAmount;
    char pad1ac[0x398 - 0x1ac];
    void vf13();
    double Elapsed();
    void ReceiveMoney(const Identifier&, int, int, bool, int, const Identifier&, int, int);
};
struct srGameTypeExtraction : srGameType {
    char pad398[0x3f0 - 0x398];
    double lastCarried;
    bool extracted;
    Team extractedTeam;
    int pad400;
    Team team;
    int pad408;
    bool atBase, nearOrigin;
    ObjectiveRef objective;
    int pad414[3];
    double nextUpdate;
    int carrierTeam;
    char pad42c[0x10];
    bool pickedUp, returned, dropped, notifiedPickup, notifiedDrop, inPlay;
    char pad442[6];
    bool credited, flag449, wasNearOrigin, reset, leftBase;
    Vec3 lastPosition;
    int pad45c;
    Identifier firstPlayer;
    void Sync();
    void vf13();
};

// FUNCTION: 00765cb0 ?vf13@srGameTypeExtraction@sr@@QAEXXZ
void srGameTypeExtraction::vf13() {
    NetGuard lock;
    srGameType::vf13();

    if (!objective.Resolve()) {
        Objective* item = g_world->objective.Get();
        if (item) objective.id = item->id;
        else objective.id = 0;
        item = objective.Get();
        if (item) {
            Transform* t = item->transform.Get();
            lastPosition = Vec3(t->position.x, t->position.y, t->position.z);
        }
    }
    if (phase != 3 && phase != 4) return;
    Sync();
    ObjectiveState* state = GetState();
    if (Elapsed() < 2.0) inPlay = false;
    Objective* item = objective.Resolve();

    bool enabled = active;
    if (enabled && item) {
        item->SetTeam(Team(0xfe));
        if (!item->HasCarrier()) {
            Team neutral(0xff);
            team = neutral;
            firstPlayer.Clear();
        } else {
            lastCarried = g_clock->Now();
            Actor* carrier = item->carrier.Get();
            Player* p = carrier->player.Get();
            carrier->flagBB8 = false;
            if (p) {
                p->AddTime(g_clock->delta);
                int current = p->team.value;
                if (atBase && !credited) {
                    int reward = pickupAmount;
                    ReceiveMoney(p->id, reward, 0, true, 11, Identifier(), 0, 1);
                    credited = true;
                    firstPlayer = p->id;
                }
                team = p->team;
                Region* zone = GetRegion(team);
                const Vec3& position = item->transform.Get()->position;
                if (zone->Contains(position, 0.0f)) {
                    extracted = true;
                    {
                        Team captured(current);
                        extractedTeam = captured;
                    }
                    if (firstPlayer == p->id) p->Adjust(0, 29, 0);
                    if (carrier->flag2d8 && carrier->flag988) p->Adjust(0, 36, 0);
                    Sensor* sensor = p->sensor.Get();
                    if (sensor && sensor->CountNearby(0, 20.0f, 4) && !sensor->query->Test(10.0f))
                        p->Adjust(0, 30, 0);
                    Actor* actor = p->actor.Get();
                    if (actor) {
                        actor->Release(item);
                        item->SetTeam(Team(0xff));
                    }
                    int reward = extractionAmount;
                    ReceiveMoney(p->id, reward, 0, true, 23, Identifier(), 0, 1);
                }
            }
        }
    }

    if (item) {
        if (!item->HasCarrier()) {
            Team neutral(0xff);
            team = neutral;
            firstPlayer.Clear();
        } else {
            lastCarried = g_clock->Now();
            Actor* actor = item->carrier.Get();
            Player* p = actor->player.Get();
            if (p) team = p->team;
        }
        if (inPlay) {
            Transform* t = item->transform.Get();
            Vec3 pos(t->position.x, t->position.y, t->position.z);
            Vec3 distance = state->origin - pos;
            Vec3 delta;
            delta.x = lastPosition.x - pos.x;
            delta.y = lastPosition.y - pos.y;
            delta.z = lastPosition.z - pos.z;
            lastPosition = pos;
            wasNearOrigin = nearOrigin;
            float distSq = distance.LengthSq();
            if (distSq < 1.0f) nearOrigin = true;
            else nearOrigin = false;
            if (nearOrigin && !wasNearOrigin && !item->HasCarrier()) {
                inPlay = false;
                reset = true;
                flag449 = false;
                leftBase = false;
                atBase = true;
                notifiedPickup = false;
                returned = true;
                Text text(L"");
                Team neutral(0xfe);
                GetAnnouncer()->Notify(73, neutral, text);
            }
            if (delta.LengthSq() < 100.0) {
                if (state->region->entries.Size() == 0) {
                    if (distSq > 9.0f) atBase = false;
                    else atBase = true;
                } else {
                    const Vec3& position = item->transform.Get()->position;
                    atBase = state->region->Contains(position, 0.0f);
                }
            }
            if (leftBase) atBase = false;
            if (!atBase) leftBase = true;
        } else {
            wasNearOrigin = true;
            nearOrigin = true;
            flag449 = false;
            leftBase = false;
            atBase = true;
            notifiedPickup = false;
            notifiedDrop = false;
        }
        if (item->HasCarrier()) {
            inPlay = true;
            Actor* actor = item->carrier.Get();
            Player* p = actor->player.Get();
            if (p) {
                const Team& current = p->team;
                Region* zone = GetRegion(current);
                const Vec3& position = item->transform.Get()->position;
                if (zone->Contains(position, 0.0f))
                    state->InZone(current);
                else
                    state->Carried(current);
                notifiedDrop = false;
                if (!notifiedPickup) {
                    if (current.value == 0) {
                        if (atBase) GetAnnouncer()->Notify(101, current, Text(L""));
                        else GetAnnouncer()->Notify(99, current, Text(L""));
                    } else {
                        if (atBase) GetAnnouncer()->Notify(102, current, Text(L""));
                        else GetAnnouncer()->Notify(100, current, Text(L""));
                    }
                    pickedUp = true;
                    notifiedPickup = true;
                }
            }
        } else if (inPlay) {
            state->Dropped(atBase);
            notifiedPickup = false;
            if (!notifiedDrop) {
                if (team.value == 0) GetAnnouncer()->Notify(103, team, Text(L""));
                else GetAnnouncer()->Notify(104, team, Text(L""));
                notifiedDrop = true;
                dropped = true;
            }
        } else {
            state->Dropped(atBase);
        }
    }
    Player* carrier = 0;
    if (item && item->HasCarrier()) {
        Actor* actor = item->carrier.Get();
        carrier = actor->player.Get();
    }
    if (carrier) carrierTeam = carrier->team.value;
    else carrierTeam = 0xff;
    if (item && !item->HasCarrier()) {
        Clock* volatile& timer = g_clock; // Reload the clock after querying the carrier.
        nextUpdate = timer->Now() + 1.0;
    }
}
}
