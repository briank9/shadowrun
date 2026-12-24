// STATUS: MATCH
// DOES: [Network] Creates the message that tells the local network about an open match.
// NAME: PCNetwork::AdvertisedGameMessage::AdvertisedGameMessage_Send
namespace Netlib {
extern int g_owner;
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
    Header() : owner(g_owner) {}
};
struct KeyPair {
    KeyPair();
    void copy(const KeyPair&);
};
struct Message : Header {
    virtual void send();
    KeyPair key;
    Message(const KeyPair&);
};

// FUNCTION: 0067e4d0
Message::Message(const KeyPair& source) {
    key.copy(source);
}
}
