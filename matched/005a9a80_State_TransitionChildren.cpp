// STATUS: MATCH
// DOES: [AI] Moves the characters of a platoon to the squads of the same names in another platoon or encounter.
// NAME: gaia::Action_Migrate::MovePlatoon
struct Obj;
struct Cache { int x; };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Obj* Next();           // 0x480de0
    void Release();        // 0x480d20
};
struct Key { int x; };
struct Obj {
    char pad_0[0x8c];
    Cache cache;           // 0x8c
    char pad_90[0x16c - 0x90];
    Key key;               // 0x16c
    Obj* FindChild(Key* k);   // 0x59bc90
    int FindByName(Key* k);   // 0x5a2f90
};
struct StateMgr {
    void Process(Obj* o, int arg, int mode);        // 0x5a98b0
    void TransitionChildren(Obj* a, Obj* b, int s);
};

// FUNCTION: 005a9a80
void StateMgr::TransitionChildren(Obj* a, Obj* b, int s) {
    switch (s) {
    case 5:
        TransitionChildren(a, b->FindChild(&a->key), 6);
        return;
    case 6: {
        __declspec(align(8)) CacheIter it(&b->cache);
        it.Reset();
        for (Obj* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            int n = b->FindByName(&e->key);
            Process(e, n, 7);
        }
        return;
    }
    }
}
