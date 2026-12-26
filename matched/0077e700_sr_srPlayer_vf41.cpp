// STATUS: MATCH
// DOES: [Network] Probably: hands the network control of the character over during a running match.
// NAME: sr::srPlayer::UpdateCharacterControl
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual bool v27();          // +0x9c
    bool IsReady_007afa30();              // 0x7afa30
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Switcher { void SwitchIdEntries(Obj* o); };   // 0x4f1a50
extern Switcher* g_switcher;
struct Cfg { char pad[0xb28]; unsigned fb28; bool F() const { unsigned v = fb28; v >>= 3; return v & 1; } };
extern Cfg* g_cfg;
extern int g_mode;

namespace sr {
struct srPlayer {
    char pad_0[0x11c];
    unsigned h;
    void vf41();
};
}

// FUNCTION: 0077e700
void sr::srPlayer::vf41()
{
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o && o->IsReady_007afa30() && o->v27()) {
        NetLock lock;
        if (g_mode == 7 && g_cfg->F())
            g_switcher->SwitchIdEntries(o);
    }
}
