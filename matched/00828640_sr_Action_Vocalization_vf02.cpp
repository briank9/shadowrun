// STATUS: MATCH
// DOES: [Audio] Saves the settings of the mission script action that makes a character speak.
// NAME: sr::Action_Vocalization::Save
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

namespace gaia {

struct Action {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, Hdr* h);
};

}  // namespace gaia

namespace sr {

struct Action_Vocalization : gaia::Action {
    char pad_0[0x54];
    char f58[4];
    char pad_1[4];
    char f60[8];

    virtual void vf02(Stream* s, Hdr* h);
};

// FUNCTION: 00828640
void Action_Vocalization::vf02(Stream* s, Hdr* h) {
    gaia::Action::vf02(s, h);
    if (h->f0c <= 0) {
        s->Put(f58, 4);
        s->Put(f60, 8);
    }
}

}  // namespace sr
