// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "melee attack".
// NAME: sr::State_Melee::Save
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

struct State {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, Hdr* h);
};

}  // namespace gaia

namespace sr {

struct State_Melee : gaia::State {
    char pad_0[0x3c];
    char f40[1];
    char pad_1[7];
    char f48[8];

    virtual void vf02(Stream* s, Hdr* h);
};

// FUNCTION: 008044a0
void State_Melee::vf02(Stream* s, Hdr* h) {
    gaia::State::vf02(s, h);
    if (h->f0c <= 0) {
        s->Put(f40, 1);
        s->Put(f48, 8);
    }
}

}  // namespace sr
