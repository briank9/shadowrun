// STATUS: MATCH
// DOES: [Loading] Runs after a file was loaded; tells the object when all of its files are there.
// NAME: Element_OnFileLoaded
struct Helper { bool Test(); };
struct Sys {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    char pad[0x14 - 4];
    Helper h;
    char pad2[0x84 - 0x14 - 1];
    unsigned flags;
};
struct Inner { char pad[0x10]; Sys* sys; };
struct Owner { Inner* in; };
int __cdecl Call577(Owner* o, int x);
// FUNCTION: 00544620
int __cdecl Run(Owner* o, int x) {
    Sys* s = o->in->sys;
    int r = Call577(o, x);
    if ((s->flags & 0x300) == 0x200) {
        if (s->h.Test()) s->v21();
    }
    return r;
}
