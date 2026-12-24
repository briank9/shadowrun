// STATUS: MATCH
// DOES: [Animation] Saves the settings of the mission script action for animations.
// NAME: sr::Action_Animation::Save
struct Hdr {
    char pad_0[0xc];
    int f0c;
};

struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Stream* Put(void* p, int n);
};

void Ser_5f59e0(Stream* s, void* p);              // 0x5f59e0

namespace gaia {

struct Action {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, Hdr* h);
};

}  // namespace gaia

namespace sr {

struct Action_Animation : gaia::Action {
    char pad_4[0x54];
    char f58[4];      // +0x58
    char f5c[4];      // +0x5c
    char f60[8];      // +0x60
    char f68[0x2c];   // +0x68
    char f94[4];      // +0x94
    char f98[4];      // +0x98
    char f9c[1];
    char f9d[1];
    char f9e[1];
    char f9f[1];
    char fa0[4];      // +0xa0
    char fa4[4];      // +0xa4

    virtual void vf02(Stream* s, Hdr* h);
};

// FUNCTION: 0082d670
void Action_Animation::vf02(Stream* s, Hdr* h) {
    gaia::Action::vf02(s, h);
    if (h->f0c <= 0) {
        s->Put(f58, 4);
        s->Put(f60, 8);
        Ser_5f59e0(s, f68);
        s->Put(f94, 4);
        s->Put(f98, 4);
        s->Put(fa4, 4);
        s->Put(f9c, 1);
        s->Put(f9d, 1);
        s->Put(f9e, 1);
        s->Put(f9f, 1);
        s->Put(f5c, 4);
        s->Put(fa0, 1);
    }
}

}  // namespace sr
