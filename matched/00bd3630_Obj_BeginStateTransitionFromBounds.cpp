// STATUS: MATCH
// DOES: [Core] Finds the places on the walking map for a start and a target and gives a search for a path between them to the path finder.
// NAME: AIPathFollower_StartSearch
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Bounds {
    Bounds();
    int d0;
    int rank;       // +0x04
    int d[6];
};

struct Handle {
    Handle(int h);
    int d[4];
};

struct Flags {
    unsigned f : 4;
    unsigned rest : 28;
    Flags() { f = 0; }
};

struct List78 {
    int al;
    int z0, z1, z2, z3, z4;
    List78() : z0(0), z1(0), z2(0), z3(0), z4(0) {}
    ~List78();
};

struct Obj {
    Bounds a;        // 0x00
    Bounds b;        // 0x20
    Bounds c;        // 0x40
    char f60;        // 0x60
    Handle h;        // 0x64
    Flags fl;        // 0x74
    List78 l;        // 0x78
    Bounds d;        // 0x90
    int fb0;         // 0xb0
    Obj();
    void BeginStateTransition(Bounds* from, Bounds* to, void* tag, int p4, int v, int a, int b, int c, int ms, float f);
};

struct UnitInfo { char pad[0x178]; int type; };

struct Unit {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual int v85();
    char pad[0x1d4];
    UnitInfo* info;  // +0x1d8
};

struct Searcher {
    char pad[0x14];
    char enabled[2]; // +0x14
    bool SearchRank(const Vec3* p, int type, Bounds* out, bool a, bool b);
};

struct SearchHolder { Searcher* s; };
struct World { char pad[0x3c0]; SearchHolder* search; };
extern World* g_world;
extern int g_tag;
extern const float g_transTime;

struct Target {
    char pad[0x164];
    int f164;
    void TryUpdateStateLocked(Obj* o);
};
struct TargetB { char pad[0xb0]; int fb0; };

struct Transition {
    Unit* unit;      // +0x00
    Vec3 from;       // +0x04
    Vec3 to;         // +0x10
    char pad_1c[0xc];
    Target* target;  // +0x28
    int f2c;         // +0x2c
    void Begin(Unit* u, const Vec3* p2, const Vec3* p3, int p4);
};

__forceinline bool SearchB(const Vec3* p, Unit* u, Bounds* b, bool f) { int t = u->info->type; return g_world->search->s->SearchRank(p, t, b, true, f); }
__forceinline bool SearchC(Unit* u, const Vec3* p, Bounds* b, bool f) { UnitInfo* i = u->info; World* w = g_world; SearchHolder* h = w->search; Searcher* s = h->s; return s->SearchRank(p, i->type, b, true, f); }
__forceinline bool SearchD(const Vec3* p, Unit* u, Bounds* b, bool f) { UnitInfo* i = u->info; World* w = g_world; int t = i->type; SearchHolder* h = w->search; Searcher* s = h->s; return s->SearchRank(p, t, b, true, f); }
__forceinline bool SearchE(const Vec3* p, Unit* u, Bounds* b, bool f) { return g_world->search->s->SearchRank(p, u->info->type, b, true, f); }
__forceinline bool SearchF(const Vec3* p, Unit* const& u, Bounds* b, bool f) { UnitInfo* i = u->info; World* w = g_world; SearchHolder* h = w->search; Searcher* s = h->s; return s->SearchRank(p, i->type, b, true, f); }
__forceinline bool En(int off, Searcher* s) { return *(off + s->enabled) != 0; }
__forceinline bool En2(Searcher* ps, int idx) { Searcher& r = *ps; return r.enabled[idx] != 0; }
inline World* W() { return g_world; }
__forceinline bool Search(const Vec3* p, Unit* u, Bounds* b, bool f) { UnitInfo* i = u->info; World* w = g_world; SearchHolder* h = w->search; Searcher* s = h->s; return s->SearchRank(p, i->type, b, true, f); }
// FUNCTION: 00bd3630
void Transition::Begin(Unit* u, const Vec3* p2, const Vec3* p3, int p4) {
    unit = u;
    SearchHolder* h = g_world->search;
    if (h == 0) return;
    Searcher* s = h->s;
    UnitInfo* ui = u->info; int type = ui->type;
    if (s == 0) return;
    int idx = (type == 1 || type == 4 || type == 3) ? 1 : 0;
    char* en = s->enabled; if (!en[idx]) return;
    Bounds b1;
    Search(p2, u, &b1, true);
    if (b1.rank == -1) return;
    Bounds b2;
    Search(p3, u, &b2, false);
    if (b2.rank == -1) return;
    if (target->f164 == 1) return;
    if (((TargetB*)target)->fb0 == 0) return;
    Obj o;
    o.BeginStateTransition(&b2, &b1, &g_tag, p4, u->v85(), 0, 0, 0, 0xfa, g_transTime);
    to = *p3;
    from = *p2;
    target->TryUpdateStateLocked(&o);
    f2c = 0;
}
