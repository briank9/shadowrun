// STATUS: MATCH
// DOES: [AI] Finds the plan nearest to a place, and the step of it that is nearest.
// NAME: sr::teamMapData::FindNearestPlan
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
float Vec3_DistanceAbsY(const Vec3&, const Vec3&);
struct Pool { int Count(); };
struct Item { char pad[0x48]; Pool pool; };
struct FlagTable { int field; bool Check(const unsigned&); };

template<class T> struct Array {
    int allocator;
    T* first;
    T* last;
    T* limit;
    unsigned size() const { return first == 0 ? 0 : last - first; }
};
struct Candidate {
    char pad[0xc];
    FlagTable flags;
    float weight;
    bool enabled;
    int pad18;
    int rank;
    char pad20[8];
    Array<Item*> items;
};
struct Transform { char pad[0x24]; Vec3 pos; };
struct Config { char pad[0x178]; int mode; };
struct Actor {
#define RESERVED4(n) virtual void f##n##a(); virtual void f##n##b(); virtual void f##n##c(); virtual void f##n##d();
#define RESERVED16(n) RESERVED4(n##A) RESERVED4(n##B) RESERVED4(n##C) RESERVED4(n##D)
    RESERVED16(0) RESERVED16(1) RESERVED16(2) RESERVED16(3) RESERVED16(4)
    RESERVED4(5) virtual void f84();
    virtual unsigned* GetKey();
    RESERVED16(6) RESERVED4(7) RESERVED4(8) RESERVED4(9) virtual void f114();
    virtual Transform* GetTransform();
    RESERVED4(10) RESERVED4(11) RESERVED4(12) RESERVED4(13)
    virtual void GetState(int*);
#undef RESERVED4
#undef RESERVED16
    char pad[0x1d8 - 4];
    Config* config;
};
struct Query {
    float MinPositiveDistance(Item*, int, int, Vec3);
    Candidate* FindNearestCandidate(Actor*, int*, Array<Candidate*>&, Vec3, bool, int);
};

// FUNCTION: 00856540
Candidate* Query::FindNearestCandidate(Actor* actor, int* index, Array<Candidate*>& list,
                                       Vec3 target, bool enabledOnly, int minRank) {
    *index = -1;
    Candidate* result = 0;
    if (!list.size()) return 0;
    int mode = actor->config->mode;
    int state;
    actor->GetState(&state);
    Vec3 pos = actor->GetTransform()->pos;
    unsigned key = *actor->GetKey();
    float best = Vec3_DistanceAbsY(pos, target) * 0.5f;
    int bestCandidate = -1;
    int bestItem = -1;
    Candidate** end = list.last;
    int i = 0;
    for (Candidate** p = list.first; p != end; ++p, ++i) {
        if ((*p)->weight == 0.0f || !(*p)->items.size())
            continue;
        FlagTable& flags = (*p)->flags;
        if (flags.Check(key))
            continue;
        if (enabledOnly && !(*p)->enabled) continue;
        if ((*p)->rank < minRank) continue;
        int j = 0;
        Item** last = (*p)->items.last;
        for (Item** it = (*p)->items.first; it != last; ++it, ++j) {
            if ((*it)->pool.Count()) {
                float d = MinPositiveDistance(*it, mode, state, pos);
                if (d < best) {
                    best = d;
                    bestCandidate = i;
                    bestItem = j;
                }
            }
        }
    }
    if (bestCandidate != -1) {
        result = list.first[bestCandidate];
        *index = bestItem;
    }
    return result;
}
