// STATUS: MATCH
// Fills the scoreboard: remaining time, team scores and one row of statistics per active player.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Fills the scoreboard: remaining time, team scores and one row of statistics per active player.
// NAME: sr::srGameType::vfA4
#define _SECURE_SCL 0
#include <vector>

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
struct RcWStr {
    wchar_t* s;
    RcWStr() : s(0) {}
    long* Count() const { return (long*)s - 1; }
    ~RcWStr() {
        if (s && InterlockedDecrement(Count()) == 0)
            Mem_FreeOrRelease(Count(), g_heap);
    }
    RcWStr& operator=(const wchar_t* text);   // 0x467860
};

void NetLock_Enter();                       // 0x631550
void NetLock_Leave();                       // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};
struct GameClient { char pad[0xbb8]; volatile double time; };  // volatile: needed for the match
struct GameClock { char pad[0x30]; double now; };
extern GameClient* g_client;
extern GameClock* g_clock;
extern int g_netMode, g_playerCount, g_type;

struct IdentifierBase {
    virtual void Format();
    IdentifierBase() : dirty(false) {}
    bool dirty;
    char pad[0x48 - 5];
};
struct Key {
    int low, high;
    Key() : low(0), high(0x80000000) {}
    bool operator==(const Key& other) const {
        return low == other.low && high == other.high;
    }
};
struct PlayerIdentifier : IdentifierBase, Key {
    virtual void Format();
    PlayerIdentifier& operator=(const PlayerIdentifier& other) {
        const Key* id = &other;
        low = id->low;
        high = id->high;
        dirty = false;
        return *this;
    }
};
struct UserIdentifier : Key, IdentifierBase {
    virtual void Format();
    UserIdentifier() {}
    UserIdentifier& operator=(const UserIdentifier& other) {
        const Key* id = &other;
        low = id->low;
        high = id->high;
        dirty = false;
        return *this;
    }
};
struct PlayerRow {
    PlayerIdentifier playerId;
    UserIdentifier userId;
    bool bot;
    RcWStr name;
    int entryValue, team;
    bool recent;
    int counters[16];
    int fieldF4, fieldF8;
    float fieldFC;
    int field100, percent, total, hits;
    float field110;
    int field114;
    float field118;
    int field11C, field120;
    float field124;
    int field128, field12C, field130;
    float field134;
    int field138, field13C, field140;
    float field144;
    bool flag148, local, inactive, flag14B, flag14C;
    PlayerRow(const PlayerIdentifier& id) { playerId = id; }
    PlayerRow& operator=(const PlayerRow&);   // 0x442310
};
typedef std::vector<PlayerRow> PlayerRows;
struct TeamInfo { RcWStr name; int score; };
struct Scoreboard {
    char pad[8];
    PlayerRows rows[2];
    TeamInfo teams[2];
    int leading;
    float time;
    int localTeam;
    bool overtime;
};

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Type { bool IsA(int type); };  // 0x488ca0
struct Player {
    V16(a) virtual void b0(); virtual void b1(); virtual void b2();
    virtual bool IsLocal();  // +0x4c
    V16(c) V4(d) V4(e) V4(f)
    virtual const Key& GetKey(); // +0xc0
    V4(g) V4(h) V4(i) virtual void j();
    virtual bool GetFlag(); // +0xf8
    Type* type;                   // +0x08 under VS2005 (8-byte alignment)
    int fieldC;
    PlayerIdentifier playerId;
    UserIdentifier userId;
    char padB0[0x120 - 0xb0];
    double lastUpdate;
    char pad128[0x21a - 0x128];
    bool inactive;
    char pad21B[0x224 - 0x21b];
    const wchar_t* name;
    char pad228[0x460 - 0x228];
    int field460, field464, field468;
    float field46C;
    int field470, field474, total, hits;
    char pad480[0x4f8 - 0x480];
    int field4F8, field4FC;
    int field500, field504, field508, field50C;
    int field510, field514, field518, field51C;
    int field520, field524, field528, field52C;
    int field530, field534, field538, field53C;
    int field540, field544;
    bool Query();                 // 0x77e2a0
    int GetCounter(int index);    // 0x77bfb0
};
struct PlayerList {
    int Count();                  // 0x4808c0
    Player* Get(int i);           // 0x480a20
};
struct Team {
    char pad[0x1c];
    PlayerList players;
    char pad1D[0x50 - 0x1d];
    unsigned encodedName;
    int score;
};
const wchar_t* __fastcall DecodeName(unsigned* data);  // 0x4ea990
struct Entry {
    char pad[0x10];
    Key first, second;
    char pad20[0x84 - 0x20];
    int value;
};

namespace sr {
struct srGameType {
    V16(a) V16(b) V16(c) V4(d)
    virtual int TeamCount();    // +0xd0
    V16(e) V4(f) virtual void g0(); virtual void g1();
    virtual double GetTime();   // +0x12c
    virtual double TimeLeft();  // +0x130
    char pad4[0xa8 - 4];
    int mode;
    char padAC[0xc8 - 0xac];
    unsigned round;
    char padCC[0x25c - 0xcc];
    Entry **begin, **end;
    char pad264[0x38c - 0x264];
    bool active, enabled;
    Team* GetTeam(int index); // 0x4e70e0
    void vfA4(Scoreboard* out);
};
#undef V16
#undef V4

// FUNCTION: 0075fac0
void srGameType::vfA4(Scoreboard* out) {
    if (!enabled && !active) return;
    float remaining = 0;
    if (mode == 7 || mode == 3) {
        remaining = (float)TimeLeft();
    } else if (mode == 9) {
        remaining = (float)TimeLeft();
    } else if (mode == 1) {
        NetLock lock;
        if (g_netMode == 7) {
            GameClient* client = g_client;
            double start = client->time;
            double elapsed = GetTime() - start;
            double duration = 15.0;
            if (!round) duration = 30.0;
            remaining = (float)(duration - elapsed);
            if (remaining < 0) remaining = 0;
        }
    }
    out->time = remaining;
    out->overtime = mode == 9;
    g_playerCount = 0;
    out->leading = 0;
    int best = -1;
    for (int i = 0; i < TeamCount(); ++i) {
        Team* team = GetTeam(i);
        int score = team->score;
        out->teams[i].score = score;
        out->teams[i].name = DecodeName(&team->encodedName);
        out->rows[i].clear();
        if (score > best) {
            best = score;
            out->leading = i;
        }
        int count = team->players.Count();
        for (int j = 0; j < count; ++j) {
            Player* p = team->players.Get(j);
            if (p->inactive) continue;
            out->rows[i].push_back(PlayerRow(p->playerId));
            PlayerRow& r = out->rows[i][out->rows[i].size() - 1];
            r.flag14C = false;
            r.team = i;
            r.bot = p->type->IsA(g_type);
            if (!r.bot) r.userId = p->userId;
            r.recent = g_clock->now - p->lastUpdate < 1.0;
            if (p->IsLocal()) {
                r.local = true;
                out->localTeam = i;
            } else {
                r.local = false;
            }
            r.inactive = p->inactive;
            r.name = p->name;
            r.flag148 = p->Query();
            r.flag14B = p->GetFlag();
            Key k = p->GetKey();
            Entry* e = 0;
            Entry** stop = end;
            for (Entry** it = begin; it != stop; ++it) {
                if (k == (*it)->first || k == (*it)->second) {
                    e = *it;
                    break;
                }
            }
            if (e) r.entryValue = e->value; else r.entryValue = 0;
            r.counters[0] = p->GetCounter(0);
            r.counters[1] = p->GetCounter(1);
            r.counters[2] = p->GetCounter(2);
            r.counters[3] = p->GetCounter(3);
            r.counters[4] = p->GetCounter(4);
            r.counters[5] = p->GetCounter(5);
            r.counters[6] = p->GetCounter(6);
            r.counters[7] = p->GetCounter(7);
            r.counters[8] = p->GetCounter(8);
            r.counters[9] = p->GetCounter(9);
            r.counters[10] = p->GetCounter(10);
            r.counters[11] = p->GetCounter(11);
            r.counters[12] = p->GetCounter(12);
            r.counters[13] = p->GetCounter(13);
            r.counters[14] = p->GetCounter(14);
            r.counters[15] = p->GetCounter(15);
            r.field140 = p->field4F8;
            r.fieldF4 = p->field460;
            r.fieldF8 = p->field470;
            r.fieldFC = p->field46C;
            r.field100 = p->field468;
            r.total = p->total;
            r.hits = p->hits;
            r.percent = p->total > 0 ? int(float(p->hits) * 100.0 / float(p->total)) : 0;
            r.field110 = float(p->field500);
            r.field114 = p->field504;
            r.field118 = float(p->field50C) / 100.0 + float(p->field508);
            r.field11C = p->field510;
            r.field120 = p->field514;
            r.field124 = float(p->field518);
            r.field12C = p->field528 + p->field520;
            r.field128 = p->field524 + p->field51C;
            r.field130 = p->field530 + p->field52C;
            r.field134 = float(p->field534) / 100.0;
            r.field138 = p->field53C;
            r.field13C = p->field540;
            r.field144 = float(p->field544);
        }
    }
}
}
