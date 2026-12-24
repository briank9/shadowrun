// STATUS: MATCH
// DOES: [AI] Sends a bot to the best place where it can be healed, by distance and by whose area it is in; without one it goes to its target.
// NAME: sr::Bot_Heal::StartMove
// Pick the lowest-scoring movement position, falling back to the current target.
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float LengthSq() const { return x*x + y*y + z*z; }
    float Length() const { return (float)sqrt((double)LengthSq()); }
    bool operator!=(const Vec3& v) const {
        return (double)x != (double)v.x || (double)y != (double)v.y || (double)z != (double)v.z;
    }
    static const Vec3& Max() {
        static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
        return v;
    }
};
float Vec3_DistanceAbsY(const Vec3&, const Vec3&);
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

struct Position {
    virtual ~Position();
    int f4;
    Vec3 pos;
    char pad14[0x10];
};
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);

struct Positions {
    int allocator;
    Position *first, *last, *limit;
    int d, e;
    Positions() : first(0), last(0), limit(0), d(0), e(0) {}
    int size() const { return !first ? 0 : (int)(last - first); }
    ~Positions() {
        if (first) {
            Position* cur = first;
            Position* end = last;
            while (cur != end) {
                cur->~Position();
                ++cur;
            }
            Mem_FreeOrRelease(first, g_heap);
        }
    }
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
struct Config { char pad[0x200]; int mode; };
extern int g_limit;
struct State;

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
    Config* GetConfig() const { return cfg; }
    Move* GetMove();
    bool CanUse(int);
    void Forward(State*, Positions*);
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* ResolveActor(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return (Actor*)e.obj;
    return 0;
}

struct State {
    char pad[0x20];
    unsigned handle;
    char pad24[0x40 - 0x24];
    bool b40, b41;
    void Obj_ComputeBoundsFromVtbl();
};

// FUNCTION: 00809f00
void State::Obj_ComputeBoundsFromVtbl() {
    Actor* actor = ResolveActor(&g_HandleTable[handle & 0xffff], handle);
    b41 = false;
    Positions positions;
    actor->Update(&positions);
    float bestDist = 999999.0f;
    Vec3 best = Vec3::Max();
    Info* info = actor->GetInfo();
    Vec3 pos;
    pos.x = info->pos.x;
    pos.y = info->pos.y;
    pos.z = info->pos.z;
    Target* target = actor->GetTarget();
    Entry* home = g_paths->FindMatchingEntry(pos, 0.0f, 0);
    for (int i = 0; i < positions.size(); ++i) {
        float dist = Vec3_DistanceAbsY(positions.first[i].pos, pos);
        if (dist == -1.0f) continue;
        if (dist == 0.0f) dist = (pos - positions.first[i].pos).Length();
        Entry* entry = g_paths->FindMatchingEntry(positions.first[i].pos, 0.0f, 0);
        if (entry) {
            int kind = entry->Classify(actor->GetTeam());
            if (!kind) {
                if (entry != home) continue;
            } else if (kind == 3) dist /= 10.0;
            else if (kind == 1) dist *= 10.0;
        }
        if (dist < bestDist) {
            best = positions.first[i].pos;
            bestDist = dist;
        }
    }
    actor->Fill(&positions);
    if (best != Vec3::Max()) {
        float maxSq = 900.0f;
        if (actor->GetConfig()->mode) maxSq = 2500.0f;
        if (Dist_WeightedSquared(best, pos) > maxSq && actor->CanUse(2) &&
            actor->GetConfig()->mode <= g_limit)
            b40 = true;
        else
            b40 = false;
        actor->Forward(this, &positions);
        const Vec3& dst = target ? ((target->Flag442() || target->flag444) ? target->a : target->b).pos : pos;
        actor->GetMove()->TryExecute(best, dst, 4, actor->MakeRequest(),
                                    &positions, 5.0f, 0, 0, 0);
    } else {
        b40 = true;
        if (target) {
            actor->Forward(this, &positions);
            Info* dst = (target->Flag442() || target->flag444) ? &target->a : &target->b;
            actor->GetMove()->TryExecute(pos, dst->pos, 4, actor->MakeRequest(),
                                        &positions, 30.0f, 0, 0, 0);
        }
    }
}
