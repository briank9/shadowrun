// STATUS: MATCH
// DOES: [Lights] Per-frame update of all lights: moving lights go on, and projectors find out in which map sector they are.
// NAME: sr::srLightManager::UpdateLights
struct Vec3 { float x, y, z; };

struct TreeNode { bool IsAncestorOf(void* other); };   // 0x488ca0
extern void* g_treeRoot;                                // 0x1957964

struct Target {
    char pad_0[8];
    TreeNode* node;            // +8
    char pad_c[0x140 - 0xc];
    unsigned short id;         // +0x140
};

struct Resolver {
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
    virtual Target* Find(const Vec3* p);   // 0xb0
};

struct HandleEntry { Resolver* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Resolver* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Resolver* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct World { char pad_0[0x9c]; unsigned h; };
extern World* g_world;                  // 0x12790c4

struct Session {
    char pad_0[0xb4];
    Vec3 pos;                  // +0xb4
    char pad_c0[0x150 - 0xc0];
    int state;                 // +0x150
    char pad_154[0x55c - 0x154];
    int id;                    // +0x55c
    void Tick(float dt);       // 0x54bab0
};

struct SessionList {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual Session* Get(int i);           // 0x5c
    virtual int Count();                   // 0x60
    void RefreshSessionIds(float dt);
};

// FUNCTION: 006fe9f0
void SessionList::RefreshSessionIds(float dt)
{
    for (int i = 0; i < Count(); ++i) {
        Session* s = Get(i);
        s->Tick(dt);
        if (s->state == 4 && s->id == -1) {
            unsigned* ph = &g_world->h;
            Resolver* r = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
            if (r) {
                Vec3 p;
                p.x = s->pos.x;
                p.y = s->pos.y;
                p.z = s->pos.z;
                Target* t = r->Find(&p);
                if (t->node->IsAncestorOf(g_treeRoot))
                    s->id = t->id;
            }
        }
    }
}
