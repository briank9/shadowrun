// STATUS: MATCH
// DOES: [AI] Tells whether any bot of a platoon wants to resurrect a team mate.
// NAME: sr::srPlatoon::WantsResurrection
struct Entry;
struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct Cand {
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
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a();
    virtual float Value();   // 0xec
};

extern int g_lookupKey;   // 0x19595cc

struct Member {
    Cand* Lookup(int key);   // 0x5c7b50
};

struct Scene {
    char pad_0[0x8c];
    char cache[1];
    int CountMatching(int kind);   // 0x849d50
    bool HasActiveCandidate();
};

// FUNCTION: 00845f30
bool Scene::HasActiveCandidate() {
    __declspec(align(8)) CacheIter it((Cache*)cache);
    it.Reset();
    for (Scene* s = (Scene*)it.Next(); s != 0; s = (Scene*)it.Next()) {
        it.Release();
        if (s->CountMatching(1)) {
            CacheIter it2((Cache*)s->cache);
            it2.Reset();
            for (Member* m = (Member*)it2.Next(); m != 0; m = (Member*)it2.Next()) {
                it2.Release();
                Cand* c = m->Lookup(g_lookupKey);
                if (c && c->Value() > 0.0f) return true;
            }
        }
    }
    return false;
}
