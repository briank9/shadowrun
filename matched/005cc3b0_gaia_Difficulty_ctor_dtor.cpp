// STATUS: MATCH
// DOES: [AI] Destroys the settings of a difficulty level.
// NAME: gaia::Difficulty::~Difficulty
namespace Adept {
struct Difficulty {
    virtual ~Difficulty();
    int pad[3];
};
}

namespace gaia {

struct Slot {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void Release();
};

struct Difficulty : Adept::Difficulty {
    Slot* a;
    Slot* b;
    Slot* c;
    Slot* d;
    Slot* e;
    virtual ~Difficulty();
};

// FUNCTION: 005cc3b0 ??1Difficulty@gaia@@UAE@XZ
Difficulty::~Difficulty()
{
    a->Release();
    b->Release();
    c->Release();
    d->Release();
    e->Release();
}

}
