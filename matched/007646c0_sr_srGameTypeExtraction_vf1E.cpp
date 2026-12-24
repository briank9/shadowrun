// STATUS: MATCH (100.0% byte-identical)
// DOES: [Game modes] Uses up one extra life of the team for a player.
// NAME: sr::srGameTypeExtraction::UseExtraLife
// FUNCTION: 007646c0
namespace sr {
struct Player { char reserved[0x128]; int team; char padding[0x108]; int score; bool changed; };
struct srGameTypeExtraction {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT16(v5)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual bool Enabled();
    char reserved[0x2bc];
    int count;
    volatile int team;
    void Update(int, int);
    void vf1E(Player*);
};
void srGameTypeExtraction::vf1E(Player* player) {
    if (Enabled() && count > 0) {
        int active = team;
        if (player->team != active)
            return;
        ++player->score;
        player->changed = true;
        int t = team;
        Update(count - 1, t);
    }
}
}
