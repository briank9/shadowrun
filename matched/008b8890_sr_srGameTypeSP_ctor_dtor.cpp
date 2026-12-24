// STATUS: MATCH
// DOES: [Game modes] Creates the single player mode.
// NAME: sr::srGameTypeSP::srGameTypeSP
struct Pair {
    unsigned a, b;
    Pair() : a(0), b(0) {}
};
extern Pair g_defaults;

namespace sr {
struct srGameType {
    virtual void vf00();
    char pad[0x398 - 4];
    srGameType(int arg);
};
struct srGameTypeSP : srGameType {
    struct Counter { unsigned value; Counter() : value(0) {} } field398;
    char pad39c[4];
    Pair values;
    bool enabled;
    virtual void vf00();
    srGameTypeSP(int arg);
};

// FUNCTION: 008b8890
srGameTypeSP::srGameTypeSP(int arg) : srGameType(arg) {
    values = g_defaults;
    enabled = true;
}
}
