// STATUS: MATCH
// DOES: [Rendering] Draws a model with joints, using the mesh for its present level of detail.
// NAME: Adept::RootJointElement::Draw
#define V4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct Ctx { char pad[0x21c]; int bit; int pad220; int count; };
struct Item { void InitOnce(Ctx* c); };
struct Target {
    V16(t) virtual void t10(); virtual void t11();
    virtual void Attach(Ctx* c, Item* it);
};
struct Hnd { unsigned h; Target* Resolve(); };
struct JointElement {
    V16(a) V16(b) V4(c) V4(d)
    virtual Item* MakeA(Ctx* c, int a, int b);
    virtual Item* MakeB(Ctx* c, int a, int b);
    virtual void Done(Ctx* c, Item* it);
    void vf1D(Ctx* c, int a, int b);
    char pad4[0x84 - 4];
    unsigned flags;
    char pad88[0x1d0 - 0x88];
    unsigned short idx;
    unsigned char mask;
    char pad1d3[0x1f0 - 0x1d3];
    Hnd* hnds;
    int elemCount;
    char pad1f8[0x208 - 0x1f8];
    bool single;
    char pad209[3];
    Hnd hnd;
    char pad210[0x270 - 0x210];
    bool disabled;
};
struct RootJointElement : JointElement {
    void vf1D(Ctx* c, int a, int b);
};

// FUNCTION: 00514920
void RootJointElement::vf1D(Ctx* c, int a, int b)
{
    if (disabled) return;
    JointElement::vf1D(c, a, b);
    int many = 0;
    if (flags & 0x400) many = c->count > 1;
    if (single) {
        Target* t = hnd.Resolve();
        if (!t) return;
        Item* it = MakeA(c, a, many);
        if (!it) return;
        it->InitOnce(c);
        t->Attach(c, it);
    } else {
        if ((int)idx >= elemCount) return;
        unsigned char m = mask;
        if (m & (1 << c->bit)) return;
        if (m == 0xff) return;
        Target* t = hnds[idx].Resolve();
        if (!t) return;
        Item* it = MakeB(c, a, many);
        if (!it) return;
        it->InitOnce(c);
        t->Attach(c, it);
        Done(c, it);
    }
}
