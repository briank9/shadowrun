// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Forgets opponents that are out of date and works out which players the AI has noticed and whether one of them carries the artifact.
// NAME: sr::srAI::UpdateTargets
#define _SECURE_SCL 0
#include <vector>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct CritSec { int data[6]; };
extern CritSec g_lock;

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V144(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3) V16(n##4) V16(n##5) V16(n##6) V16(n##7) V16(n##8)
struct Id { unsigned lo, hi; };
struct Team { char pad0[0x10]; Id id; };
struct Game {
    V144(g) V4(x) V4(y) V4(z)
    virtual bool Contains(const Id&);                        // +0x270
};
extern Game* volatile g_game;
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct TeamRef { Team* Get(); };                             // 0x71eac0
struct Player { char pad0[0xf90]; TeamRef team; };
struct PlayerRef { Player* Get(); };                         // 0x4dbf00
struct Body { char pad0[0x10]; PlayerRef player; };
struct Owner { char pad0[0x1d8]; Body* body; };
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
    unsigned hh = h;
    volatile HandleEntry* q = p;
    Owner* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct Entry {
    V4(a) V4(b) V4(c)
    virtual bool Active();                                    // +0x30
    char pad4[0x18];
    unsigned handle;
    char pad20[0x460 - 0x20];
    float weight;
    char pad464[0x492 - 0x464];
    bool enabled;
    char pad493[0x4d4 - 0x493];
    bool valid;
    bool IsMarked();                                           // 0x5ce760
    Owner* Get() { return Resolve(&g_HandleTable[handle & 0xffff], handle); }
};
struct List {
    void Clear();                                               // 0x480b10
    void Add(Player*);                                          // 0x4ed170
};
struct OwnerRef {
    unsigned h;
    void Set(Owner*);                                           // 0x771cb0
};
typedef std::vector<Entry*> Entries;
namespace gaia {
struct MoverAI {
    V144(v)
    virtual void v90();
    virtual void NotifyChange();                                // +0x244
    virtual void v92();
    virtual int GetState(int);                                  // +0x24c
    char pad4[0x228 - 4];
    Entries primary;
    Entries secondary;
    void Retire(Entry*);                                        // 0x5c5260
    void vf8D();                                                // 0x5c5930
};
}
namespace sr {
struct srAI : gaia::MoverAI {
    char pad248[0x48c - 0x248];
    bool found;
    OwnerRef selected;
    List players;
    void UpdatePlayerState(int);                                // 0x772cf0
    void vf8D();
};

// FUNCTION: 007788b0
void srAI::vf8D()
{
    int state = GetState(0);
    for (Entries::iterator it = primary.begin(); it != primary.end();) {
        Entry* e = *it;
        if (!e->Active()) {
            it = primary.erase(it);
            Retire(e);
        } else ++it;
    }
    for (Entries::iterator it = secondary.begin(); it != secondary.end();) {
        Entry* e = *it;
        if (!e->Active()) {
            it = secondary.erase(it);
            Retire(e);
        } else ++it;
    }
    gaia::MoverAI::vf8D();
    UpdatePlayerState(state);
    if (state != GetState(0)) NotifyChange();

    EnterCriticalSection(&g_lock);
    players.Clear();
    Game* game = g_game;
    { bool& q = found; q = false; }
    { unsigned& q = selected.h; q = 0; }
    Entries::iterator end = primary.end();
    for (Entries::iterator it = primary.begin(); it != end; ++it) {
        Entry* e = *it;
        if (e->valid && e->enabled && e->weight > 0.25f) {
            Owner* o = e->Get();
            if (!o) continue;
            Body* body = o->body;
            Player* p = body->player.Get();
            if (!p) continue;
            Team* team = p->team.Get();
            if (team && game->Contains(team->id) && e->IsMarked()) {
                selected.Set(o);
                found = true;
            }
            body = o->body;
            players.Add(body->player.Get());
        }
    }
    LeaveCriticalSection(&g_lock);
}
}
