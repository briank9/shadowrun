// STATUS: MATCH
// DOES: [Game modes] Destroys a game type and lets go of its encounters, bot names and texts.
// NAME: gaia::gaiaGameType::~gaiaGameType
struct Rel { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
             virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release(); };

struct Queue {
    int d[4];
    void Drain_00481030();
    void Unlink();
    ~Queue() { Unlink(); }
};

namespace Adept {
struct GameTypeRounds {
    virtual ~GameTypeRounds();
    char pad_4[0xf0 - 4];
};
}

namespace gaia {
struct gaiaGameType : Adept::GameTypeRounds {
    Queue q;                 // +0xf0
    char pad_100[0x128 - 0x100];
    Rel* r128;               // +0x128
    char pad_12c[0x138 - 0x12c];
    Rel* r138;               // +0x138
    virtual ~gaiaGameType();
};

// FUNCTION: 00590d80
gaiaGameType::~gaiaGameType() {
    q.Drain_00481030();
    if (r128) r128->Release();
    if (r138) r138->Release();
}
}
