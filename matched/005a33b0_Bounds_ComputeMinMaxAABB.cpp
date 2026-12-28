// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Works out the smallest box that holds the boxes of all living squads in a list.
// NAME: gaia::Encounter::ComputeSquadBounds
struct AABB {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
    AABB& operator=(const AABB& o) {
        minX = o.minX;
        minY = o.minY;
        minZ = o.minZ;
        maxX = o.maxX;
        maxY = o.maxY;
        maxZ = o.maxZ;
        return *this;
    }
};

struct Item {
    AABB* GetAABB(AABB* out); // 0x5a4550
};

struct List {
    int Count();           // 0x4808c0
    Item* GetAt(int idx);  // 0x480a20
};

struct Iter {
    List* list;
    int idx;
    void Init();           // 0x480c70
    void Step();           // 0x480d20
    Item* Next();          // 0x480de0
    Iter(List* l) : list(l), idx(0) { Init(); }
};

struct BoundsObj {
    char pad[0x8c];
    List m_list;
    AABB* ComputeMinMaxAABB(AABB* out);
};

// FUNCTION: 005a33b0
AABB* BoundsObj::ComputeMinMaxAABB(AABB* out) {
    AABB res;
    List* l = &m_list;
    if (l->Count() != 0) {
        Item* first = l->GetAt(0);
        AABB tmp;
        res = *first->GetAABB(&tmp);
        Iter it(l);
        it.Step();
        for (Item* p = it.Next(); p != 0; p = it.Next()) {
            it.Step();
            AABB* b = p->GetAABB(&tmp);
            res.minX = ((double)res.minX < (double)b->minX) ? res.minX : b->minX;
            res.minY = ((double)res.minY < (double)b->minY) ? res.minY : b->minY;
            res.minZ = ((double)res.minZ < (double)b->minZ) ? res.minZ : b->minZ;
            res.maxX = ((double)res.maxX > (double)b->maxX) ? res.maxX : b->maxX;
            res.maxY = ((double)res.maxY > (double)b->maxY) ? res.maxY : b->maxY;
            res.maxZ = ((double)res.maxZ > (double)b->maxZ) ? res.maxZ : b->maxZ;
        }
    }
    *out = res;
    return out;
}
