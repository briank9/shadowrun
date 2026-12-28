// STATUS: MATCH
// FUNCTION: 0x00a10d80
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the silence source, frees its memory through the given allocator and clears a field.
// NAME: Wwise::Silence_Term

struct Other;
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int);
    int pad[6];
    int f1c;
    int Replace(Other* o);
};
struct Other {
    virtual void v0();
    virtual void v1(Obj*);
};
int Obj::Replace(Other* o) {
    if (this) this->v6(1);
    o->v1(this);
    f1c = 0;
    return 1;
}
