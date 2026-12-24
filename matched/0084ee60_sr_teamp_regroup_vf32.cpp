// STATUS: MATCH
// DOES: [AI] Per-frame update of a group of bots that gathers again: squads that joined later get the same task and goal.
// NAME: sr::teamp_regroup::Update
// sr::teamp_regroup::vf32: base vf32, then every team member not in state 2 is set to 2 and handed to the team.
struct Member {
    char pad_0[0x388];
    int state;                 // +0x388
    void SetState(int s);      // 0x84ad40
};
struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Member* Next();        // 0x480de0
    void Release();        // 0x480d20
};
struct Team {
    char pad_0[0x8c];
    char list[4];          // +0x8c
    void Add(int a, Member* m);   // 0x848070
};

struct HandleEntry { Team* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Team* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Team* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct State_nullLower { bool vf32(); };   // 0x5b7db0
namespace sr {
struct teamp_regroup : State_nullLower {
    char pad_0[0x40];
    unsigned h;            // +0x40
    bool vf32();
};
}

// FUNCTION: 0084ee60
bool sr::teamp_regroup::vf32()
{
    Team* t = Resolve(&g_HandleTable[h & 0xffff], h);
    if (!State_nullLower::vf32()) return false;
    __declspec(align(8)) CacheIter it((Cache*)t->list);
    it.Reset();
    for (Member* m = it.Next(); m != 0; m = it.Next()) {
        it.Release();
        if (m->state != 2) {
            m->SetState(2);
            t->Add(1, m);
        }
    }
    return true;
}
