// STATUS: MATCH
// DOES: [Network] Creates the message that a player respawns.
// NAME: sr::PlayerRespawnSync::PlayerRespawnSync_ForPlayer
namespace Adept {
struct Id {
    unsigned a, b;
    Id() : a(0), b(0x80000000) {}
};
struct Moniker {
    virtual void Clear();
    char name[0x44];
    Moniker() { name[0] = 0; }
};
struct PlayerIdentifier : Id, Moniker {
    virtual void Clear();
    void Assign(const Id& id) {
        Id::operator=(id);
        name[0] = 0;
    }
};
}

namespace sr {
struct Player {
    char pad[16];
    Adept::PlayerIdentifier id;
    char pad2[0x24c - 0x60];
    bool pending;
    Adept::PlayerIdentifier* GetId() { return &id; }
};
struct StateOfTheWorldChange {
    virtual void Apply();
    bool ready;
    char pad[11];
    StateOfTheWorldChange();
};
struct PlayerRespawnSync : StateOfTheWorldChange {
    Adept::PlayerIdentifier id;
    PlayerRespawnSync(Player*);
};

// FUNCTION: 0094b240
PlayerRespawnSync::PlayerRespawnSync(Player* p) {
    p->pending = true;
    id.Assign(*p->GetId());
    ready = true;
}
}
