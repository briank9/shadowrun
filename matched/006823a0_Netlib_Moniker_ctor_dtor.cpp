// STATUS: MATCH
// DOES: [Network] Creates the message with the vote of a player.
// NAME: PCNetwork::VoteCastMessage::VoteCastMessage_Send
extern int g_type;
struct Name { char bytes[0x40]; };
struct Named {
    virtual void format();
    Name name;
};
struct __declspec(align(8)) Key { int low, high; };
namespace Netlib {
struct Moniker : Key, Named {
    virtual void format();
    Moniker(const Moniker* other) : Key(*(const Key*)other), Named(*other) {}
};
struct __declspec(novtable) MessageBase {
    virtual void process() = 0;
    int type, id, flags;
    MessageBase(int n) : type(g_type), id(n), flags(0) {}
};
struct Message : MessageBase {
    virtual void process();
    int mode;
    Moniker owner;
    Message(int, const Moniker*, int);
};

// FUNCTION: 006823a0
Message::Message(int n, const Moniker* m, int value)
    : MessageBase(n), mode(3), owner(m) {
    mode = value;
}
}
