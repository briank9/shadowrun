// STATUS: MATCH
// DOES: [Economy] Loads the settings of the mission script action for the buy screen.
// NAME: sr::Action_BuyMenu::Load
extern int DAT_01959614;
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual Stream& Read(void*, int);
};
struct Desc { char pad[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };
inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_01959614); }

namespace gaia {
struct Action {
    char pad[0x58];
    void vf01(Stream*, int, Desc*);
};
}
namespace sr {
struct Action_BuyMenu : gaia::Action {
    unsigned a, b, c;
    void vf01(Stream*, unsigned*, Desc*);
};

// FUNCTION: 00824390
void Action_BuyMenu::vf01(Stream* s, unsigned* version, Desc* d)
{
    Action::vf01(s, FindIndex(version), d);
    if (d->count <= 0) {
        s->Read(&a, 4);
        s->Read(&b, 4);
        s->Read(&c, 4);
    }
}
}
