// STATUS: MATCH
// DOES: [Scoreboard] Creates a player row for the scoreboard from the id of the player.
// NAME: ScoreboardPlayer_Construct
namespace Netlib {
struct Id {
    unsigned __int64 key;
    Id() : key(0x8000000000000000ui64) {}
};
struct Moniker {
    virtual void Format();
    char name[64];
    Moniker() { name[0] = 0; }
};
struct UserIdentifier : Id, Moniker {
    virtual void Format();
    void operator=(const UserIdentifier& other) {
        Id::operator=(other);
        name[0] = 0;
    }
};
}
namespace Adept {
struct PlayerIdentifier : Netlib::Id, Netlib::Moniker {
    virtual void Format();
    void operator=(const PlayerIdentifier& other) {
        Netlib::Id::operator=(other);
        name[0] = 0;
    }
};
struct Player {
    PlayerIdentifier player;
    Netlib::UserIdentifier user;
    unsigned reserved, flags;
    Player(const PlayerIdentifier&);
};

// FUNCTION: 00714640
Player::Player(const PlayerIdentifier& id) : flags(0) {
    player = id;
}
}
