// STATUS: MATCH
// DOES: [Player] Creates the record of achievements for a local player, when that is allowed.
// NAME: sr::humanPlayer::CreateAchievements
struct Game { char pad[28]; unsigned mode; };
extern Game* g_game;
struct AllocDesc { int id; };
extern AllocDesc g_desc;
void* operator new(unsigned int, AllocDesc&);
struct Obj;
struct State {
    char data[0xc78];
    State(Obj*) throw();
};
struct Obj {
#define SLOTS10(n) virtual void v##n##0(); virtual void v##n##1(); virtual void v##n##2(); virtual void v##n##3(); virtual void v##n##4(); virtual void v##n##5(); virtual void v##n##6(); virtual void v##n##7(); virtual void v##n##8(); virtual void v##n##9();
    SLOTS10(0)
#undef SLOTS10
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual bool Predicate();
    char pad[0x548];
    State* state;
    void InitFieldsIfPredicate();
};
// FUNCTION: 007c2ee0
void Obj::InitFieldsIfPredicate() {
    if (Predicate() && g_game->mode < 4)
        state = new (g_desc) State(this);
}
