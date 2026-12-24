// STATUS: MATCH
// DOES: [AI] Per-frame update of a group that goes for the artifact: splits its bots between the squad of the carrier and a second squad.
// NAME: sr::teamp_flag::Update
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct __declspec(align(16)) Transform { Vec3 axes[3]; Vec3 pos; };
struct Flag {
    V16(f0) V16(f1)
    virtual void f32(); virtual void f33(); virtual void f34();
    virtual Transform GetTransform();                              // +0x8c
};
struct FlagRef { Flag* Lookup(); };                               // 0x71eb40
struct Game {
    V16(g0) V16(g1) V16(g2) V16(g3) V16(g4) V16(g5) V16(g6) V16(g7) V16(g8)
    V4(g9)
    virtual void g148(); virtual void g149(); virtual void g150();
    virtual FlagRef* GetFlag(int index);                           // +0x25c
};
extern Game* g_game;
struct Member;
struct Entry {
    V16(s0) V16(s1) V16(s2) V16(s3) V16(s4) V16(s5)
    V4(s6) V4(s7)
    virtual void Assign(Member* m);                               // +0x1a0
};
struct Member {
    char pad_0[0x388];
    int state;
    void SetState(int s);                                         // 0x84ad40
    int CountMatching(int k);                                     // 0x849d50
    Entry* FindNearest(const Vec3& pos);                          // 0x849dd0
    Entry* FindFarthest(const Vec3& pos);                         // 0x849f00
};
struct Cache { Member* Get(int i); };                             // 0x480a20
struct Team {
    char pad_0[0x8c];
    Cache list;
    char pad_8d[0x208 - 0x8d];
    int mode;
    void Add(int slot, Member* member);                            // 0x848070
};

struct HandleEntry { Team* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Team* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Team* o = q->obj; unsigned t = q->tag;
    __declspec(align(8)) HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    *(volatile unsigned*)&e.tag = t;
    unsigned __int64 a = *(volatile unsigned*)&e.tag;
    unsigned __int64 b = hh;
    if (a == b) return *(Team* volatile*)&e.obj;
    return 0;
}

struct State_nullLower { bool vf32(); };   // 0x5b7db0
namespace sr {
struct teamp_flag : State_nullLower {
    char pad_0[0x40];
    unsigned h;            // +0x40
    bool vf32();
};
}

// FUNCTION: 0084f1d0
bool sr::teamp_flag::vf32()
{
    Team* t = Resolve(&g_HandleTable[h & 0xffff], h);
    if (!State_nullLower::vf32()) return false;
    bool attack = t->mode == 1;
    Member* first = t->list.Get(0);
    Member* second = t->list.Get(1);
    if (attack) {
        if (first->state != 1) {
            first->SetState(1);
            t->Add(0, first);
        }
    } else if (first->state != 3) {
        first->SetState(3);
        t->Add(0, first);
    }
    if (second->state != 2) {
        second->SetState(2);
        t->Add(1, second);
    }
    if (!attack) {
        if (second->CountMatching(1) > 1) {
            Vec3 pos = g_game->GetFlag(0)->Lookup()->GetTransform().pos;
            Entry* entry = second->FindFarthest(pos);
            if (entry) entry->Assign(first);
        }
    } else {
        if (first->CountMatching(1) == 0) {
            Vec3 pos = g_game->GetFlag(0)->Lookup()->GetTransform().pos;
            Entry* entry = second->FindNearest(pos);
            if (entry) entry->Assign(first);
        }
        if (first->CountMatching(1) > 1) {
            Vec3 pos = g_game->GetFlag(0)->Lookup()->GetTransform().pos;
            Entry* entry = first->FindFarthest(pos);
            if (entry) entry->Assign(second);
        }
    }
    return true;
}
