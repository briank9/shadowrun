// STATUS: MATCH
// DOES: [Network] Creates an empty network message for a message of the game, before it is read.
// NAME: PCNetwork::WrapperMessage::WrapperMessage_Receive
namespace Netlib {
struct Base {
    virtual ~Base();
    int a, b, c;
    Base(int x, int y) : a(x), b(y), c(0) {}
};
struct Moniker {
    virtual ~Moniker();
    char name[64];
    Moniker() { name[0] = 0; }
};
struct First : Moniker {
    unsigned type, a, b, c, reserved;
    First() : type(4), a(0), b(0x80000000), c(0x80000000) {}
};
struct Id {
    unsigned value;
    Id() : value(0x80000000) {}
};
struct Second : Id, Moniker {};
struct TrunkPortAddress : Base {
    First first;
    Second second;
    int x, y, z;
    bool active;
    TrunkPortAddress(int, int);
};

// FUNCTION: 0067b2c0
TrunkPortAddress::TrunkPortAddress(int a, int b)
    : Base(a, b), x(0), y(0), z(0), active(false) {}
}
