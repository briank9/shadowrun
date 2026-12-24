// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "use Smartlink".
// NAME: sr::Bot_SmartLink::Save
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

struct Bot_SmartLink : gaia::State {
    char pad_0[0x3c];
    char f40[8];
    char f48[8];

    virtual void vf02(Stream* s, Hdr* h);
};

// FUNCTION: 00819910
void Bot_SmartLink::vf02(Stream* s, Hdr* h) {
    gaia::State::vf02(s, h);
    if (h->f0c <= 0) {
        s->Put(f40, 8);
        s->Put(f48, 8);
    }
}

}  // namespace sr
