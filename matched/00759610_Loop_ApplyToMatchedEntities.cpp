// STATUS: MATCH
// DOES: [Economy] Gives the extra items of their race to all players who have a character.
// NAME: GameType_GiveRaceItemsToAll
struct HObj;
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    HObj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Ent {
    char pad0[0x11c];
    unsigned h;
};

struct EntList {
    int Count();
    Ent* GetNth(int i);
};

struct Group {
    char pad0[0x1c];
    EntList list;
};

struct Mgr {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual int GroupCount();
    Group* GetGroup(int i);
    void Apply(Ent* e, HObj* o);
    void ApplyToMatchedEntities();
};

// FUNCTION: 00759610
void Mgr::ApplyToMatchedEntities()
{
    int n = GroupCount();
    for (int i = 0; i < n; i++) {
        Group* g = GetGroup(i);
        int m = g->list.Count();
        for (int j = 0; j < m; j++) {
            Ent* e = g->list.GetNth(j);
            if (e != 0) {
                HObj* o = Resolve(&g_HandleTable[e->h & 0xffff], e->h);
                if (o != 0)
                    Apply(e, o);
            }
        }
    }
}
