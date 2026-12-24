// STATUS: MATCH
// DOES: [AI] Tells whether the AI may think in this step: not when it sleeps or is paused, and most take turns.
// NAME: gaia::AI::IsActiveThisStep
namespace gaia {
struct Manager {
    char reserved[0x178];
    bool disabled;
};
struct Session {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT16(v5) SLOT16(v6)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool Available();
};
extern Manager* manager;
extern Session* session;
extern unsigned current;
struct Encounter {
    char reserved[0x38];
    bool unrestricted;
    unsigned id;
    char padding[0x6c];
    bool first, second, third;
    bool vf42();
};

// FUNCTION: 005c6db0
bool Encounter::vf42() {
    if (first || second || third || manager->disabled || !session->Available())
        return false;
    if (unrestricted)
        return true;
    return id == current;
}
}
