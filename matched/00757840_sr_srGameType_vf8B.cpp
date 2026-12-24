// STATUS: MATCH
// DOES: [Weapons] Gives a player the two start weapons, those of the race or else the usual ones.
// NAME: sr::srGameType::GiveStartWeapons
struct Hnd {
    int a, b;
    Hnd(const Hnd& o) : a(o.a), b(o.b) {}
    Hnd& operator=(const Hnd& o) { a = o.a; b = o.b; return *this; }
    bool operator!=(const Hnd& o) const { return a != o.a || b != o.b; }
};
extern Hnd g_invalidHandle;

struct Tree {
    bool IsAncestorOf(void* other);
};
extern void* g_rootNode;

struct Info {
    char pad[0x58];
    Hnd h1;
    Hnd h2;
};

struct Pair { Hnd h1; Hnd h2; };

struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
    virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50();
    virtual void Apply(Hnd* h, int a, int b, char mode, bool flag);
    int pad4;
    Tree* tree;
};

namespace sr {
struct srGameType {
    char pad[0x2d8];
    Pair handles;
    Info* Lookup(int id);
    void vf8B(Target* t, bool flag, int id);
};

// FUNCTION: 00757840
void srGameType::vf8B(Target* t, bool flag, int id) {
    if (!t->tree->IsAncestorOf(g_rootNode))
        return;
    Pair p = handles;
    char mode = flag ? 3 : 0;
    if (id != 0) {
        Info* info = Lookup(id);
        if (info != 0) {
            Hnd h1 = info->h1;
            if (h1 != g_invalidHandle) {
                p.h1 = h1;
                mode = 0;
            }
            Hnd h2 = info->h2;
            if (h2 != g_invalidHandle)
                p.h2 = h2;
        }
    }
    t->Apply(&p.h1, 0, 0, mode, flag);
    t->Apply(&p.h2, 0, 0, 1, flag);
}
}
