// STATUS: MATCH
// DOES: [Magic] Sets marks in the network record of a magic, for all 32 players or in the common record, and notes whether one is new.
struct Thing {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int GetIndex();
};
struct Cfg { char pad[0x10d]; char split; };
extern Cfg* g_cfg;

struct E {
    char pad0[2];
    unsigned char flags;
    char pad1[0x1d];
    unsigned changed;
    void Set(unsigned char f) {
        unsigned char o = flags;
        changed |= (o & f) == 0;
        flags = o | f;
    }
};
struct Group { E e[9]; };
struct Obj {
    char pad[0x27c];
    Group g[33];
    void OrFlags(Thing* t, unsigned char f);
};

struct Quad { Group g[4]; };
// FUNCTION: 00982340
void Obj::OrFlags(Thing* t, unsigned char f)
{
    int i = t->GetIndex();
    if (g_cfg->split) {
        Quad* q = (Quad*)&g[1];
        for (int n = 0; n < 8; n++, q++) {
            for (int k = 0; k < 4; k++) {
                unsigned char o = q->g[k].e[i].flags;
                q->g[k].e[i].changed |= (o & f) == 0;
                q->g[k].e[i].flags = o | f;
            }
        }
    } else {
        unsigned char o = g[0].e[i].flags;
        g[0].e[i].changed |= (o & f) == 0;
        g[0].e[i].flags = o | f;
    }
}
