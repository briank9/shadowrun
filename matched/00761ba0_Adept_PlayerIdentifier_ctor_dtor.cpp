// STATUS: MATCH
// DOES: [Game modes] Creates the deathmatch mode with its default rules.
// NAME: sr::srGameTypeDeathMatch::srGameTypeDeathMatch
struct Handle {
    unsigned lo, hi;
    Handle() : lo(0), hi(0) {}
    Handle& operator=(const Handle& other) {
        lo = other.lo;
        hi = other.hi;
        return *this;
    }
};
extern const Handle g_invalidHandle;

struct EncodedValue {
    unsigned value;
    void Set(int n);
    EncodedValue(int n) { Set(n); }
    ~EncodedValue();
};
struct Index {
    unsigned value;
    Index(unsigned n);
};

namespace Adept {
struct IdentifierValue {
    unsigned lo, hi;
    IdentifierValue() : lo(0), hi(0x80000000) {}
};
struct IdentifierName {
    virtual void Build();
    char name[0x44];
    IdentifierName() { name[0] = 0; }
};
struct PlayerIdentifier : IdentifierValue, IdentifierName {
    virtual void Build();
    unsigned slot;
    PlayerIdentifier() : slot(0) {}
};
}

namespace sr {
struct srGameType {
    virtual ~srGameType();
    char pad[0x398 - 4];
    srGameType(int arg);
};
struct srGameTypeDeathMatch : srGameType {
    Handle current;
    Handle players[6], reserves[2];
    bool active;
    EncodedValue score;
    float duration;
    double time;
    bool flag3f8;
    Index first;
    bool flag400;
    char pad401[0xb];
    Index second, third;
    char pad414[0x14];
    Adept::PlayerIdentifier playerId;
    unsigned field47c;
    Handle last;
    srGameTypeDeathMatch(int arg);
    virtual ~srGameTypeDeathMatch();
};
}

// FUNCTION: 00761ba0
sr::srGameTypeDeathMatch::srGameTypeDeathMatch(int arg)
    : srGameType(arg), score(0), first(0xff), second(0xff), third(0xff)
{
    for (int i = 0; i < 6; ++i)
        players[i] = g_invalidHandle;
    reserves[0] = g_invalidHandle;
    reserves[1] = g_invalidHandle;
    active = false;
    last = g_invalidHandle;
    duration = 15.0f;
    time = 0.0;
    flag400 = false;
    flag3f8 = false;
}
