// STATUS: MATCH
// DOES: [Game modes] Starts a match in single player; takes all players off their teams first.
// NAME: sr::srGameTypeSP::StartMatch
struct Tree { bool Tree_IsAncestorOf(Tree* other); };
struct Hnd { unsigned h; void Class_SetHandle(int v); };
struct Item {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void V23(Hnd* h);
    int pad_4;
    Tree* tree;
    char pad_c[0x128 - 0xc];
    int f128;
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
extern Tree* g_tree;

namespace sr {
struct srGameType { void vf25(); };
struct srGameTypeSP : srGameType {
    void vf25();
};

// FUNCTION: 008b8b70
void srGameTypeSP::vf25() {
    __declspec(align(8)) CacheIter it(&g_world->cache);
    it.Reset();
    for (Item* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->tree->Tree_IsAncestorOf(g_tree) && e->f128 != 0) {
            Hnd h;
            h.Class_SetHandle(0);
            e->V23(&h);
        }
    }
    srGameType::vf25();
}
}
