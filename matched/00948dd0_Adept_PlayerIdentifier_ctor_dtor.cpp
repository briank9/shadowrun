// STATUS: MATCH
// DOES: [Network] Creates the message that a player has left the match but keeps his place in it.
// NAME: sr::PlayerAbandonedChange::PlayerAbandonedChange_ForPlayer
namespace Adept {
struct Pair {
    unsigned low, high;
    Pair() : low(0), high(0x80000000u) {}
};
struct IdHead {
    virtual void Build();
    char name[0x44];
    IdHead() { name[0] = 0; }
};
struct PlayerIdentifier : Pair, IdHead {
    virtual void Build();
    void Set(const PlayerIdentifier& other) {
        const Pair* id = &other;
        low = id->low;
        high = id->high;
        name[0] = 0;
    }
};
}

namespace sr {
struct Player {
    char pad[0x10];
    Adept::PlayerIdentifier id;
};
struct StateOfTheWorldChange {
    virtual void vf00();
    bool active;
    int sequence;
    StateOfTheWorldChange();
};
struct PlayerAbandonedChange : StateOfTheWorldChange {
    int fieldC;
    Adept::PlayerIdentifier id;
    PlayerAbandonedChange(Player* player);
    virtual void vf00();
};

// FUNCTION: 00948dd0
PlayerAbandonedChange::PlayerAbandonedChange(Player* player) {
    id.Set(player->id);
    active = true;
}
}
