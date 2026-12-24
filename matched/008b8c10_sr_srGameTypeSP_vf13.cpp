// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game modes] Per-frame update in single player: also notes the equipment of all living characters.
// NAME: sr::srGameTypeSP::Update
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    // NOTE: volatile here is a no-code knob for the order of the two table loads.
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Tree { bool Tree_IsAncestorOf(Tree* other); };
extern Tree* g_tree;

struct Obj {
    int pad_0;
    int pad_4;
    Tree* tree;
    char pad_c[0x1c - 0xc];
    unsigned handle;
    bool IsValueBelowThreshold(Obj* o);   // 0x8dc7e0
};

struct Item {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51();
    virtual void V52(int a);
    char pad_4[0x11c - 4];
    unsigned handle;
};
struct Cache { int x; };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Item* Next();          // 0x480de0
    void Release();        // 0x480d20
};
struct World { char pad_0[0x9c]; Cache cache; };
extern World* g_world;

namespace sr {
struct srGameType { void vf13(); };
struct srGameTypeSP : srGameType {
    void vf13();
};

// FUNCTION: 008b8c10
void srGameTypeSP::vf13() {
    NetLock lock;
    srGameType::vf13();
    CacheIter it(&g_world->cache);
    it.Reset();
    for (Item* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        Obj* o = Resolve(&g_HandleTable[e->handle & 0xffff], e->handle);
        if (o && o->tree->Tree_IsAncestorOf(g_tree)) {
            if (!o->IsValueBelowThreshold(Resolve(&g_HandleTable[o->handle & 0xffff], o->handle)))
                e->V52(1);
        }
    }
}
}
