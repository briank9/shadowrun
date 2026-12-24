// STATUS: MATCH
// DOES: [Camera] Switches to the next mode of the free debug camera: off, first mode, second mode, off again.
// NAME: sr::ControlsManager::NextFreeCameraMode
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();           // +0x10
    char b4;
    char pad5[0x84 - 5];
    float f84;
    char b88;
    char pad89;
    char b8a;
};
struct Mgr {
    char pad[0x230]; Target* f230;
    void Create();               // 0x70d3e0
    bool Check();                // 0x70c630
};
extern Mgr* g_mgr;

struct Ctl {
    char pad_0[0xd0];
    char bd0;
    void Dispatch(int a, int b); // 0x8f9450
};

struct Obj {
    char pad_0[0x2e4];
    unsigned h2e4;
    char pad_2e8[0x556 - 0x2e8];
    char b556;
};

struct HandleEntry { Ctl* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ctl* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Ctl* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Self {
    char pad_0[0x64];
    float f64;
    char pad_68[0x93 - 0x68];
    char b93;
    char pad_94[0x1a4 - 0x94];
    int f1a4;
    void ClearAndReset();        // 0x79a000
    void CallVirtual38(int a);   // 0x79a080
    void StepStateMachine(Obj* p);
};

// FUNCTION: 0079a5c0
void Self::StepStateMachine(Obj* p)
{
    Ctl* o = Resolve(&g_HandleTable[p->h2e4 & 0xffff], p->h2e4);
    Mgr* m = g_mgr;
    switch (f1a4) {
    case 0: f1a4 = 1; break;
    case 1: f1a4 = 2; break;
    case 2: case 3: f1a4 = 0; break;
    }
    if (f1a4 != 0)
        ClearAndReset();
    switch (f1a4) {
    case 0: {
        Target* t = m->f230;
        if (t->b88)
            t->v4();
        t = m->f230;
        t->b8a = 0;
        t->b4 = 0;
        m->f230->b8a = 0;
        if (b93) {
            b93 = 0;
            o->Dispatch(0, 1);
        }
        p->b556 = 0;
        CallVirtual38(1);
        return;
    }
    case 1:
        if (m->f230 == 0) {
            m->Create();
            Mgr* g = g_mgr;
            if (g) {
                Target* t = g->f230;
                if (t)
                    t->f84 = f64;
            }
        } else {
            if (m->Check())
                goto tail;
            Target* t = m->f230;
            t->b8a = 0;
            t->b4 = 1;
        }
        if (o->bd0) {
            b93 = 1;
            o->Dispatch(0, 1);
        }
        ClearAndReset();
        CallVirtual38(0);
    tail: {
        Target* t = m->f230;
        if (t->b88)
            t->v4();
        }
        return;
    case 2:
        if (!m->f230->b88)
            m->f230->v4();
        return;
    }
}
