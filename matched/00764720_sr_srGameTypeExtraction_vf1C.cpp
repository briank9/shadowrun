// STATUS: MATCH
// DOES: [Game modes] Brings a dead player back when the rules allow it and uses up an extra life of the team.
// NAME: sr::srGameTypeExtraction::RespawnPlayer
namespace sr {
struct Type { bool IsA(Type*); };
extern Type* g_type;
struct Player {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Refresh();
    int reserved;
    Type* type;
    char padding[0x22c];
    bool changed, active;
};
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
    char reserved[0x28];
    bool updateAll;
    char padding[0x26d];
    bool updateType;
    void vf1C(Player*);
};

// FUNCTION: 00764720
void srGameTypeExtraction::vf1C(Player* player) {
    if (Enabled()) {
        if (player->type->IsA(g_type) && updateType)
            player->Refresh();
        else if (updateAll || player->changed)
            player->Refresh();
        player->active = true;
    }
}
}
