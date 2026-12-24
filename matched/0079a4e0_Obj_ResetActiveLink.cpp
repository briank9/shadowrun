// STATUS: MATCH
// DOES: [Camera] Leaves the free debug camera and gives the view back to the character of the player.
// NAME: sr::ControlsManager::LeaveFreeCamera
struct Thing;
struct Hnd {
    unsigned h;
    Thing* Get() const;          // 0x74c0d0 / 0x71ea70
};
struct Hnd2 {
    unsigned h;
    Thing* Get() const;
};
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();           // +0x10
    char b4;
    char pad5[0x88 - 5];
    char b88;
    char pad89;
    char b8a;
    void SetOwner(Thing* t);     // 0x7c27e0
};
struct Mgr { char pad[0x230]; Target* f230; };
extern Mgr* g_mgr;

struct Obj {
    char pad_0[0x11c];
    Hnd2 h11c;
    char pad_120[0x2e4 - 0x120];
    Hnd h2e4;
    char pad_2e8[0x556 - 0x2e8];
    char b556;
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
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
    char pad_0[0x10];
    unsigned h;
    char pad_14[0x1a4 - 0x14];
    int f1a4;
    void ClearAndReset();        // 0x79a000
    void CallVirtual38(int a);   // 0x79a080
    void ResetActiveLink();
};

// FUNCTION: 0079a4e0
void Self::ResetActiveLink()
{
    ClearAndReset();
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o) {
        Mgr* m = g_mgr;
        if (m->f230) {
            o->h2e4.Get();
            m->f230->SetOwner(o->h11c.Get());
            f1a4 = 0;
            if (m->f230->b88)
                m->f230->v4();
            Target* t = m->f230;
            t->b8a = 0;
            t->b4 = 0;
            m->f230->b8a = 0;
            o->b556 = 0;
            CallVirtual38(1);
        }
    }
}
