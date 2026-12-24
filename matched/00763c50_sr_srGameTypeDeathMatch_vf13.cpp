// STATUS: MATCH
// DOES: [Game modes] Per-frame update: follows the artifact, tells the players about it and pays for picking it up.
// NAME: sr::srGameTypeDeathMatch::Update
void NetLock_Enter();                    // 0x631550
void NetLock_Leave();                    // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    void Sub(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float LengthSq() const { return x*x + y*y + z*z; }
};

struct Team {
    int value;
    Team() {}
    Team(int n) { Set(n); }
    Team* Set(int n);                    // 0x4e8df0
};
struct WString {
    wchar_t* value;
    WString(const wchar_t* text);        // 0x467320
    ~WString();                          // 0x40114f
};
struct Dispatcher {
    void Notify(int eventId, const Team& team, const WString& text); // 0x8aa390
};
Dispatcher* GetDispatcher();             // 0x8a3160

struct IdPair {
    unsigned lo, hi;
    IdPair() : lo(0), hi(0x80000000) {}
};
struct IdHead {
    virtual void v0();
    char valid;
    char pad_5[0x48 - 5];
    IdHead() : valid(0) {}
};
struct PlayerIdentifier : IdPair, IdHead {
    virtual void v0();
    void CopyState(const PlayerIdentifier& src); // 0x412680
};
struct Player {
    char pad_0[0x10];
    PlayerIdentifier id;
    char pad_60[0x128 - 0x60];
    Team team;
    void AddTime(double dt);             // 0x785d40
};
struct PlayerHandle { unsigned h; Player* Get(); }; // 0x71eac0
struct Carrier {
    char pad_0[0xbb8];
    bool flag;
    char pad_bb9[0xf90 - 0xbb9];
    PlayerHandle player;
    Player* GetPlayer() { return player.Get(); }
};
struct CarrierHandle { unsigned h; Carrier* Get(); }; // 0x71ea70
struct Transform {
    char pad_0[0xb4];
    Vec3 position;
    Vec3 GetPosition() const { return Vec3(position.x, position.y, position.z); }
};
struct TransformHandle { unsigned h; Transform* Get(); }; // 0x4ce200
struct Artifact {
    V16(a) V16(b) V16(c) V4(d0) V4(d1) V4(d2)
    virtual void SetTeam(Team* team);   // +0xf0
    unsigned handle;
    char pad_8[0x60 - 8];
    TransformHandle transform;
    char pad_64[0x44c - 0x64];
    CarrierHandle carrier;
    bool HasCarrier();                  // 0x88e160
};
struct HandleEntry { Artifact* object; unsigned tag; };
extern HandleEntry g_HandleTable[];     // 0x11e8cf0
struct ArtifactHandle {
    unsigned h;
    Artifact* Get();                    // 0x71eb40
    __forceinline Artifact* Resolve() const {
        volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
        Artifact* object = q->object;
        unsigned tag = q->tag;
        volatile HandleEntry entry;
        entry.object = object;
        unsigned key = h;
        entry.tag = tag;
        unsigned __int64 a = entry.tag;
        unsigned __int64 b = key;
        if (a == b) return entry.object;
        return 0;
    }
};

struct World { char pad_0[0x158]; ArtifactHandle artifact; };
extern World* g_world;                  // 0x1279074
struct Clock {
    char pad_0[0x30];
    double now;
    double previous;
    double delta;
};
extern Clock* g_clock;                  // 0x126deec
inline double Now() { return g_clock->now; }
struct SpawnPoint {
    V16(a) V4(b0) V4(b1) virtual void b20(); virtual void b21();
    virtual void SetActive(bool active); // +0x68
    char pad_4[0x208 - 4];
    Vec3 position;
};

namespace sr {
struct srGameType {
    V16(a) V16(b) V16(c) V16(d)
    virtual SpawnPoint* GetSpawnPoint(); // +0x100
    char pad_4[0x5b - 4];
    bool running;
    char pad_5c[0xa8 - 0x5c];
    int state;
    char pad_ac[0x16c - 0xac];
    int reward;
    int GetReward() const { return reward; }
    char pad_170[0x398 - 0x170];
    void vf13();                         // 0x75ca50
    double GetElapsed();                 // 0x51da50
    void GiveMoney(const PlayerIdentifier& recipient, int amount, int, int, int,
                   const PlayerIdentifier& source, int, int); // 0x754af0
};
struct srGameTypeDeathMatch : srGameType {
    char pad_398[0x3e0 - 0x398];
    bool enabled;
    char pad_3e1[0x3f0 - 0x3e1];
    double lastCarried;
    int field_3f8;
    Team lastTeam;
    bool atSpawn, nearSpawn, returned, pickedUp, dropped, rewarded, pickupAnnounced, inPlay;
    bool dropAnnounced;
    char pad_409[3];
    Team currentTeam;
    int field_410;
    bool flag414, wasNearSpawn, returnPending, leftSpawn;
    Vec3 lastPosition;
    int field_424;
    PlayerIdentifier lastPlayer;
    ArtifactHandle artifact;
    void CollectChildren();              // 0x7634d0
    void vf13();
};

// FUNCTION: 00763c50
void srGameTypeDeathMatch::vf13()
{
    NetLock lock;
    srGameType::vf13();
    if (!artifact.Resolve()) {
        Artifact* a = g_world->artifact.Get();
        if (a) artifact.h = a->handle;
        else artifact.h = 0;
        a = artifact.Get();
        if (a) lastPosition = a->transform.Get()->GetPosition();
    }
    if (enabled && (state == 3 || state == 4)) {
        CollectChildren();
        SpawnPoint* spawn = GetSpawnPoint();
        if (GetElapsed() < 2.0) inPlay = false;
        Artifact* a = artifact.Get();
        bool active = running;
        if (active && a) {
            Team neutral;
            a->SetTeam(neutral.Set(0xfe));
            if (!a->HasCarrier()) {
                lastTeam = Team(0xff);
                lastPlayer.lo = 0;
                lastPlayer.hi = 0x80000000;
            } else {
                lastCarried = Now();
                Player* p = a->carrier.Get()->GetPlayer();
                a->carrier.Get()->flag = false;
                if (p) {
                    p->AddTime(g_clock->delta);
                    if (atSpawn && !rewarded) {
                        GiveMoney(p->id, GetReward(), 0, 1, 11, PlayerIdentifier(), 0, 1);
                        rewarded = true;
                        lastPlayer.CopyState(p->id);
                    }
                    lastTeam = p->team;
                }
            }
        }
        if (a) {
            if (!a->HasCarrier()) {
                lastTeam = Team(0xff);
                lastPlayer.lo = 0;
                lastPlayer.hi = 0x80000000;
            } else {
                lastCarried = Now();
                Player* p = a->carrier.Get()->GetPlayer();
                if (p) lastTeam = p->team;
            }
            if (inPlay) {
                Vec3 pos = a->transform.Get()->GetPosition();
                Vec3 offset = spawn->position - pos;
                Vec3 movement;
                movement.Sub(lastPosition, pos);
                lastPosition = pos;
                wasNearSpawn = nearSpawn;
                float distanceSq = offset.LengthSq();
                if (distanceSq < 1.0f) nearSpawn = true;
                else nearSpawn = false;
                if (nearSpawn && !wasNearSpawn && !a->HasCarrier()) {
                    inPlay = false;
                    returnPending = true;
                    flag414 = false;
                    leftSpawn = false;
                    atSpawn = true;
                    pickupAnnounced = false;
                    returned = true;
                    GetDispatcher()->Notify(0x49, Team(0xfe), L"");
                }
                if (movement.LengthSq() < 100.0) {
                    if (distanceSq > 9.0f) atSpawn = false;
                    else atSpawn = true;
                }
                if (leftSpawn) atSpawn = false;
                if (!atSpawn) leftSpawn = true;
            } else {
                wasNearSpawn = true;
                nearSpawn = true;
                flag414 = false;
                leftSpawn = false;
                atSpawn = true;
                pickupAnnounced = false;
                dropAnnounced = false;
            }
            if (a->HasCarrier()) {
                inPlay = true;
                Player* p = a->carrier.Get()->GetPlayer();
                if (p) {
                    dropAnnounced = false;
                    if (!pickupAnnounced) {
                        if (p->team.value == 0) {
                            if (atSpawn) GetDispatcher()->Notify(0x65, p->team, L"");
                            else GetDispatcher()->Notify(0x63, p->team, L"");
                        } else {
                            if (atSpawn) GetDispatcher()->Notify(0x66, p->team, L"");
                            else GetDispatcher()->Notify(0x64, p->team, L"");
                        }
                        pickedUp = true;
                        pickupAnnounced = true;
                    }
                }
            } else if (inPlay) {
                spawn->SetActive(atSpawn);
                pickupAnnounced = false;
                if (!dropAnnounced) {
                    if (lastTeam.value == 0) GetDispatcher()->Notify(0x67, lastTeam, L"");
                    else GetDispatcher()->Notify(0x68, lastTeam, L"");
                    dropAnnounced = true;
                    dropped = true;
                }
            } else {
                spawn->SetActive(atSpawn);
            }
            if (a->HasCarrier()) {
                Player* p = a->carrier.Get()->GetPlayer();
                if (p) currentTeam = Team(p->team.value);
                else currentTeam = Team(0xff);
            } else currentTeam = Team(0xff);
        } else currentTeam = Team(0xff);
    }
}
}
