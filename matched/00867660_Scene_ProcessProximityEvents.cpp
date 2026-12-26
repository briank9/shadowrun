// STATUS: MATCH
// DOES: [Magic] Probably: tells the bots when a dead team mate who can be resurrected is in reach of the caster.
// NAME: sr::Resurrection::NotifyBots
struct Obj;
struct Cache;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Obj* Next();           // 0x480de0
    void Release();        // 0x480d20
};
struct Hnd { Obj* Get(); };            // 0x71ea70
struct SelfRef { Obj* Get(); };        // 0x71eac0
struct HndE { int Get(); };            // 0x6fd750
struct Xf { char pad_0[0xb4]; Vec3 pos; };
struct XfRef { Xf* Get(); };           // 0x4ce200
struct Team { bool IsHostile(char* other); };  // 0x4e9f90
struct Obj {
    char pad_0[0x1c];
    HndE h1c;
    char pad_20[0x28 - 0x20];
    unsigned flags;
    char pad_2c[0x60 - 0x2c];
    XfRef xf;
    char pad_61[0x80 - 0x61];
    char team[1];
    char pad_81[0x11c - 0x81];
    Hnd owner;
    char pad_11d[0x2d8 - 0x11d];
    char active;
    char pad_2d9[0x904 - 0x2d9];
    char dead;
    char pad_905[0xf90 - 0x905];
    SelfRef self;
    bool IsReady_007afa30();                   // 0x7afa30
    bool Check(int e);                // 0x8dc880
    void GetPos(Vec3* out);           // 0x77d520
};
struct Game {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a();
    virtual bool IsIgnored(Obj* o);   // 0x6c
};
extern Game* g_game;
extern char* g_world;
struct Ctl { void Refresh(Obj* o); };   // 0x8ba5d0
extern Ctl* g_ctl;
struct Tbl { int Get(); };             // 0x865bf0
struct Scene {
    char pad_0[0x1c];
    Tbl tbl;
    char pad_1d[0x38 - 0x1d];
    Hnd player;
    bool Test(Vec3* a, Vec3* b, Vec3* c, int k);   // 0x866120
    bool Search(Obj* from, Obj* to, int depth);    // 0x867540
    void Scene_ProcessProximityEvents();
};
// FUNCTION: 00867660
void Scene::Scene_ProcessProximityEvents()
{
    if (g_ctl == 0) return;
    int k = tbl.Get();
    Obj* p = player.Get();
    if (!p->IsReady_007afa30()) return;
    if (!p->Check(p->h1c.Get())) return;
    if (p->dead) return;
    Game* game = g_game;
    Obj* self = p->self.Get();
    CacheIter it((Cache*)(g_world + 0x9c));
    it.Reset();
    for (Obj* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e == self) continue;
        if (game->IsIgnored(e)) continue;
        Obj* o = e->owner.Get();
        if (o == 0) continue;
        if ((unsigned char)(o->flags >> 3) & 1) continue;
        if (!((Team*)p->team)->IsHostile(o->team)) continue;
        o->h1c.Get();
        if (!o->active) continue;
        Vec3 a(p->xf.Get()->pos);
        Vec3 b;
        p->GetPos(&b);
        Vec3 c(o->xf.Get()->pos);
        if (Test(&a, &b, &c, k) && Search(o, p, 0))
            g_ctl->Refresh(p);
    }
}



