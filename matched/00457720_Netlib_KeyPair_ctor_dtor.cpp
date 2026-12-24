// STATUS: MATCH
// DOES: [Network] Creates the empty record of a dedicated server.
// NAME: ServerRecord_Construct
namespace Netlib {
struct Name {
    char name[64];
    Name() { name[0] = 0; }
};
struct KeyPair : Name {
    virtual void Format();
    bool empty;
    char data[9];
    bool secondEmpty;
    char other[17];
    KeyPair() : empty(true), secondEmpty(true) {}
};
struct NetworkTrunkPortAddress : Name {
    virtual void Format();
};
struct NetworkAddress {
    virtual void Format();
    char name[64];
    bool empty;
    char data[39];
    NetworkAddress() : empty(true) { name[0] = 0; }
};
struct Record {
    unsigned reserved[2], first, second;
    KeyPair keys;
    NetworkTrunkPortAddress trunk;
    NetworkAddress address;
    unsigned kind, index, a, b, c, d, e;
    Record();
};

// FUNCTION: 00457720
Record::Record() : first(0), second(0), kind(4), index(0x80000000), a(0), b(0), c(0), d(0), e(0) {}
}
