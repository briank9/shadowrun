// STATUS: MATCH
// DOES: [Network] Creates the message with the result of a vote.
// NAME: PCNetwork::VoteResultMessage::VoteResultMessage_Send
namespace Netlib {
struct Moniker {
    virtual void apply();
    struct Name { char buffer[64]; } name;
    int pad;
    Moniker(const Moniker& m) : name(m.name) {}
};
struct Id {
    unsigned low, high;
    Id(const Id& id) : low(id.low), high(id.high) {}
};
struct UserIdentifier : Id, Moniker {
    virtual void apply();
};
}

namespace PCNetwork {
extern int g_messageType;
struct Header {
    int type, result, flags;
    Header(int r) : type(g_messageType), result(r), flags(0) {}
};
struct VoteResultMessage : Header {
    virtual void send();
    Netlib::UserIdentifier user;
    VoteResultMessage(int, const Netlib::UserIdentifier&);
};

// FUNCTION: 006824e0
VoteResultMessage::VoteResultMessage(int result, const Netlib::UserIdentifier& id)
    : Header(result), user(id) {}
}
