// STATUS: MATCH
// DOES: [Economy] Takes a magic away from a player and his character.
// NAME: Player_RemoveMagic
struct GameState { char pad[0x10d]; bool active; };
extern GameState *g_state;
struct Owner { void Clear(int); };
struct Link { int id; Owner* Get(); };
struct Obj {
#define SLOTS10(n) virtual void v##n##0(); virtual void v##n##1(); virtual void v##n##2(); virtual void v##n##3(); virtual void v##n##4(); virtual void v##n##5(); virtual void v##n##6(); virtual void v##n##7(); virtual void v##n##8(); virtual void v##n##9();
    SLOTS10(0) SLOTS10(1) SLOTS10(2) SLOTS10(3) SLOTS10(4) SLOTS10(5) SLOTS10(6)
#undef SLOTS10
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void Notify();
    char pad[0x118];
    Link owner;
    char extra[0x1e0];
    bool* enabled;
    void ClearBitAndNotify(int);
};
// FUNCTION: 0077ee10
void Obj::ClearBitAndNotify(int index) {
    enabled[index] = false;
    if (g_state->active) {
        Owner* p = owner.Get();
        if (p) {
            p->Clear(index);
        }
    }
    Notify();
}
