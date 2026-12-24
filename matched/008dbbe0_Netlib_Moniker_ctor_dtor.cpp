// STATUS: MATCH
// DOES: [Combat] Copies the note of how much damage one attacker has done to an object.
// NAME: DamageRecord_CopyConstruct
namespace Netlib {
struct Index {
    int first, second;
};
struct Moniker {
    virtual ~Moniker();
    struct Name { char data[64]; } name;
    int reserved;
    Moniker(const Moniker& rhs) {
        name = rhs.name;
    }
};
struct PlayerIdentifier : Index, Moniker {
    PlayerIdentifier(const PlayerIdentifier& rhs) : Index(rhs), Moniker(rhs) {}
};
struct Entry {
    float value;
    int reserved;
    PlayerIdentifier player;
    unsigned type;
    bool active, ready;
    double time;
    Entry(const Entry&);
};

// FUNCTION: 008dbbe0
Entry::Entry(const Entry& rhs)
    : value(rhs.value), player(rhs.player), type(rhs.type), active(rhs.active),
      ready(rhs.ready), time(rhs.time) {}
}
