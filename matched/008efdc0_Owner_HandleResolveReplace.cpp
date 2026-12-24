// STATUS: MATCH
// DOES: [Map] Takes a mesh and its debris data out of the lists of a portal.
// NAME: sr::srPortal::RemoveMeshFromLists
struct Ent;
struct HE { Ent* obj; unsigned tag; };
extern HE g_handles[];
struct Sub8 {
    int d[4];
    void Fn(Ent* p);
};
struct Ent {
    char pad_0[0x10];
    int f10;
    char pad_14[0x20];
    unsigned h34;
};
struct Owner8 {
    char pad_0[0x134];
    Sub8 a;
    Sub8 b;
    void Process(Ent* p);
};
// FUNCTION: 008efdc0
void Owner8::Process(Ent* p)
{
    a.Fn(p);
    volatile HE* q = &g_handles[p->h34 & 0xffff];
    Ent* o = q->obj;
    unsigned t = q->tag;
    volatile HE e;
    e.obj = o;
    e.tag = t;
    unsigned hh = p->h34;
    unsigned __int64 x = e.tag;
    unsigned __int64 y = hh;
    p = (x == y) ? e.obj : 0;
    b.Fn(p);
    p->f10 = 0;
}
