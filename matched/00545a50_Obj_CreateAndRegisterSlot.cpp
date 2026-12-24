// STATUS: MATCH
// DOES: [Loading] Runs when the full version of a texture was loaded and puts it in the place of the old one.
// NAME: Texture_OnFullVersionLoaded
struct Deletable {
    virtual void Delete(int flags);
};

struct Renderer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Init(int a, unsigned short x, unsigned short y, unsigned short w, unsigned short h,
                      int z, int b, int c);              // 0x14
    virtual void v6();
    virtual void Attach(struct Obj* o);                   // 0x1c
};

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual Renderer* CreateRenderer();                   // 0x48
    int pad_4[(0x40 - 4) / 4];
    Deletable* old;          // 0x40
    Renderer* renderer;      // 0x44
    int pad_48[(0x58 - 0x48) / 4];
    int f58;                 // 0x58
    unsigned short x;        // 0x5c
    unsigned short y;        // 0x5e
    unsigned short w;        // 0x60
    unsigned short pad_62;
    unsigned short h;        // 0x64
};

struct Job {
    int pad_0[2];
    int arg;                 // 0x08
    int pad_c;
    Obj* obj;                // 0x10
};

struct Slot {
    Job* job;
    void Release();          // 0x489100
};

extern Obj* g_slots[16];     // 0x1279a28

// FUNCTION: 00545a50
int Obj_CreateAndRegisterSlot(Slot* s)
{
    Obj* o = s->job->obj;
    int arg = s->job->arg;
    if (o->old != 0) {
        o->old->Delete(1);
        o->old = 0;
    }
    o->renderer = o->CreateRenderer();
    o->renderer->Init(arg, o->x, o->y, o->w, o->h, 0, o->f58, 1);
    o->renderer->Attach(o);
    for (int i = 0; i < 16; i++) {
        if (g_slots[i] == o)
            g_slots[i] = 0;
    }
    s->Release();
    return 0;
}
