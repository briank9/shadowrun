// STATUS: MATCH
// DOES: [AI] Sends a bot that wants to cast Tree of Life to the nearest suitable area of the map, or towards its target.
// NAME: sr::Bot_Tree::StartMove
// Choose a nearby path for the actor or fall back to the current target.
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
    static const Vec3& Max() {
        static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
        return v;
    }
};
float Dist_WeightedSquared(const Vec3&, const Vec3&);
struct Path {
    Vec3 NearestPointStep(const Vec3&) const;
};
struct Entry {
    int Classify(int);
};
struct Paths {
    char pad[0xe4];
    unsigned* first;
    unsigned* last;
    Entry* FindMatchingEntry(const Vec3&, float, int);
};
extern Paths* g_paths;

struct Positions {
    int allocator;
    void *first, *last, *limit;
    int d, e;
    Positions() : first(0), last(0), limit(0), d(0), e(0) {}
    ~Positions();
};
struct Request {
    int value;
    Request();
    Request(const Request&);
};
struct Move {
    void TryExecute(const Vec3&, const Vec3&, int, const Request&,
                    Positions*, float, int, Path*, int);
};
struct Info { char pad[0x24]; Vec3 pos; };
struct Target {
    char pad[0xe0];
    Info a, b;
    char pad140[0x444 - 0x140];
    bool flag444;
    bool Flag442();
};
struct Config { char pad[0x94]; Vec3 pos; };

struct Actor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual int GetTeam(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91();
    virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
    virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
    virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
    virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107();
    virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
    virtual void v112(); virtual void v113(); virtual void v114(); virtual Info* GetInfo();
    virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
    virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123();
    virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127();
    virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131();
    virtual Request MakeRequest(); virtual void v133(); virtual void v134(); virtual void v135();
    virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
    virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143();
    virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147();
    virtual Target* GetTarget(); virtual void v149(); virtual void v150(); virtual void v151();
    virtual void v152(); virtual void v153(); virtual void v154(); virtual void Fill(Positions*);
    virtual void Update(Positions*);
    char pad[0x1d8 - 4];
    Config* cfg;
    Move* GetMove();
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* ResolveActor(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return (Actor*)e.obj;
    return 0;
}
__forceinline Path* ResolvePath(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return (Path*)e.obj;
    return 0;
}

struct State {
    char pad[0x20];
    unsigned handle;
    void UpdateMovement();
};

// FUNCTION: 00809360
void State::UpdateMovement() {
    Actor* actor = ResolveActor(&g_HandleTable[handle & 0xffff], handle);
    Positions positions;
    actor->Fill(&positions);
    actor->Update(&positions);
    Config* cfg = actor->cfg;
    Vec3 pos;
    pos.x = cfg->pos.x;
    pos.y = cfg->pos.y;
    pos.z = cfg->pos.z;
    Vec3 best = Vec3::Max();
    float bestSq = 900.0f;
    Path* nearest = 0;
    unsigned* it = g_paths->first;
    unsigned* end = g_paths->last;
    for (; it != end; ++it) {
        Path* path = ResolvePath(&g_HandleTable[*it & 0xffff], *it);
        Vec3 point = path->NearestPointStep(pos);
        if (Dist_WeightedSquared(pos, point) < bestSq) {
            nearest = path;
            best = point;
            bestSq = Dist_WeightedSquared(pos, point);
        }
    }
    if (nearest) {
        Entry* entry = g_paths->FindMatchingEntry(best, 0.0f, 0);
        if (entry && entry->Classify(actor->GetTeam()) < 2) return;
        actor->GetMove()->TryExecute(pos, Vec3::Max(), 12, actor->MakeRequest(),
                                    &positions, 5.0f, 0, nearest, 0);
    } else {
        Target* t = actor->GetTarget();
        if (t) {
            Info* dst = (t->Flag442() || t->flag444) ? &t->a : &t->b;
            Info* src = actor->GetInfo();
            actor->GetMove()->TryExecute(src->pos, dst->pos, 4, actor->MakeRequest(),
                                        &positions, 10.0f, 0, 0, 0);
        } else {
            Info* dst = actor->GetInfo();
            Info* src = actor->GetInfo();
            actor->GetMove()->TryExecute(src->pos, dst->pos, 4, actor->MakeRequest(),
                                        &positions, 5.0f, 0, 0, 0);
        }
    }
}
