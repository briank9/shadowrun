// STATUS: MATCH
// DOES: [Economy] Pays a player the fixed reward in connection with a character bleeding out.
// NAME: sr::srGameType::PayBleedOutReward
struct Pair {
    unsigned lo, hi;
    Pair() : lo(0), hi(0x80000000) {}
};
struct Name {
    virtual void v0();
    char valid;
    int pad[16];
    Name() { valid = 0; }
};
struct Identifier : Pair, Name {
    virtual void v0();

};

extern int g_type;
struct Type { bool isA(int); };
struct Lookup { void* get(); };
struct Player {
    int pad[2];
    Type* type;
    char pad2[0xF90 - 0xC];
    Lookup lookup;
};
struct Context {
    char pad[0x17C];
    int mode;
    void setup(void*, int, int, int, int, const Identifier&, int, int);
    void apply(Player*, int);
};

// FUNCTION: 00759260
void Context::apply(Player* player, int) {
    if (player->type->isA(g_type)) {
        void* object = player->lookup.get();
        if (object)
            setup(object, mode, 0, 1, 15, Identifier(), 0, 1);
    }
}
