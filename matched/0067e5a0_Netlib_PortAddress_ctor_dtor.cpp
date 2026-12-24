// STATUS: MATCH
// DOES: [Network] Creates an empty message about an open match, before it is read from the network.
// NAME: PCNetwork::AdvertisedGameMessage::AdvertisedGameMessage_Receive
extern void* __cdecl FillBytes(void*, int, unsigned);
namespace Netlib {
struct Pair {
    unsigned lo, hi;
    Pair() : lo(0), hi(0x80000000) {}
};
struct Name {
    char name[64];
    Name() { name[0] = 0; }
};
struct Kind {
    unsigned value;
    Kind() : value(0x80000000) {}
};
struct PortAddress : Name {
    virtual void apply();
    Kind kind;
    Pair id;
};
struct Header {
    int owner;
    Pair src, dst;
    PortAddress address;
    Header(int id) : owner(id) {}
};
struct KeyPair {
    KeyPair();
    char data[0x1c0];
};
struct Message : Header {
    virtual void send();
    KeyPair key;
    Message(int);
};

// FUNCTION: 0067e5a0
Message::Message(int id) : Header(id) {
    FillBytes(&key, 0, sizeof(key));
}
}
