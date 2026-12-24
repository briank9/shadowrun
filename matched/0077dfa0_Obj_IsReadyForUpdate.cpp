// STATUS: MATCH
// DOES: [Player] Tells whether a player is ready for the round: abandoned, or with a weapon in the chosen slot.
// NAME: Player_IsReadyForRound
struct Flag { unsigned char value; };
struct Target {
#define SLOTS10(n) virtual void v##n##0(); virtual void v##n##1(); virtual void v##n##2(); virtual void v##n##3(); virtual void v##n##4(); \
                   virtual void v##n##5(); virtual void v##n##6(); virtual void v##n##7(); virtual void v##n##8(); virtual void v##n##9();
    SLOTS10(0) SLOTS10(1) SLOTS10(2) SLOTS10(3) SLOTS10(4)
    SLOTS10(5) SLOTS10(6) SLOTS10(7) SLOTS10(8) SLOTS10(9)
    SLOTS10(10) SLOTS10(11) SLOTS10(12) SLOTS10(13) SLOTS10(14)
#undef SLOTS10
    virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153();
    virtual bool Ready();
    unsigned char Check(Flag);
};
struct Link { int id; Target* Get(); };
struct Obj {
    char pad[0x11c];
    Link link;
    char other[0x21a-0x120];
    bool ready;
    bool IsReadyForUpdate();
};
// FUNCTION: 0077dfa0
bool Obj::IsReadyForUpdate() {
    if (ready) return true;
    Target* t = link.Get();
    if (!t) return false;
    Flag f;
    f.value = t->Ready();
    if (!t->Check(f)) return false;
    return true;
}
