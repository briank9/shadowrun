// STATUS: MATCH
// DOES: [Menus] Creates a menu command about another player, such as showing the gamer card or voting.
// NAME: sr::XUIBladeCommand::XUIBladeCommand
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
namespace sr {
struct Params {
    unsigned first, second;
    Params() : second(4) {}
};
struct Command : Params {
    virtual void Run();
    Command(unsigned a, unsigned b) {
        first = a;
        second = b;
    }
};
struct XUIBladeCommand : Command {
    Netlib::UserIdentifier user;
    XUIBladeCommand(unsigned, unsigned, const Netlib::UserIdentifier&);
};

// FUNCTION: 0073c950
XUIBladeCommand::XUIBladeCommand(unsigned a, unsigned b, const Netlib::UserIdentifier& id)
    : Command(a, b) {
    user = id;
}
}
