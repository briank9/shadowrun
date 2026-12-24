// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [AI] Changes how much a member wants something, by the orders of its squad and the places to defend.
// NAME: sr::srSquad::ApplyWeight
extern void* DAT_01959718;
extern void* DAT_019595a8;
extern void* DAT_01959598;
extern void* DAT_019595cc;
extern void* DAT_01279c54;

struct Tree {
    bool IsAncestorOf(void* x);
};

struct Info {
    int pad_0;
    int pad_4;
    Tree* tree;
};

struct Target {
    bool TestRadius(void* p, float r);
};

struct Actor {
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
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
    virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b();
    virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
    virtual void v70(); virtual void v71(); virtual void v72();
    virtual char* GetPos();   // 0x1cc
    Target* GetActiveTarget();
};

struct Mod {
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
    virtual void v38(); virtual int GetType(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41();
    virtual float Apply(Actor* a, Info* b, float v, int d);   // 0x108
    int pad_4;
    Tree* tree;
};

struct PtrVec {
    int alloc;
    Mod** first;
    Mod** last;
    Mod** end;
    unsigned size() const { return first == 0 ? 0 : last - first; }
};

struct Obj {
    char pad_0[0xec];
    Mod* owner;            // +0xec
    char pad_f0[0xc];
    PtrVec mods;           // +0xfc
    char pad_10c[0x388 - 0x10c];
    int mode;              // +0x388
    bool FindAndClearEntry(Actor* p);
    float ApplyChainedFloat(Actor* a, Info* b, float v, int d);
};

// FUNCTION: 00849bb0
float Obj::ApplyChainedFloat(Actor* a, Info* b, float v, int d)
{
    if (mods.size() != 0) {
        for (Mod** it = mods.first; it != mods.last; ++it) {
            Mod* m = *it;
            if (m->GetType() == 3)
                v = m->Apply(a, b, v, d);
        }
    }
    Mod* o = owner;
    if (o && o->tree->IsAncestorOf(DAT_01959718))
        v = o->Apply(a, b, v, d);
    if (mode == 4) {
        if ((b->tree->IsAncestorOf(DAT_019595a8) || b->tree->IsAncestorOf(DAT_01959598)) && FindAndClearEntry(a))
            return 0.0f;
        if (b->tree->IsAncestorOf(DAT_019595cc) || b->tree->IsAncestorOf(DAT_01279c54)) {
            Target* t = a->GetActiveTarget();
            if (t) {
                char* pos = a->GetPos() + 0x24;
                if (!t->TestRadius(pos, 15.0f))
                {
                    if (b->tree->IsAncestorOf(DAT_019595cc))
                        return v *= 0.5;
                    return v *= 2.0;
                }
            }
        }
    }
    return v;
}
