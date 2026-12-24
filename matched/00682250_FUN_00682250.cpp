// STATUS: MATCH - wrong parameter count (ret N of the original), second user id and a bool by value
// DOES: [Network] Creates the request for a vote between two players.
// NAME: PCNetwork::RequestVoteMessage::RequestVoteMessage_Send
namespace Netlib {
struct Moniker {
    virtual void Format();
    wchar_t name[32];
};
struct Id {
    unsigned __int64 key;
};
struct UserIdentifier : Id, Moniker {
    virtual void Format();
};
struct Message {
    virtual void Dispatch();
    unsigned type, recipient, flags;
    Message(unsigned t, unsigned r) : type(t), recipient(r), flags(0) {}
};
}
namespace PCNetwork {
extern unsigned g_uint_0193e168;
struct TwoUserMessage : Netlib::Message {
    Netlib::UserIdentifier first;
    Netlib::UserIdentifier second;
    bool flag;
    virtual void Dispatch();
    TwoUserMessage(unsigned destination, const Netlib::UserIdentifier& a, const Netlib::UserIdentifier& b, bool f);
};
// FUNCTION: 00682250
TwoUserMessage::TwoUserMessage(unsigned destination, const Netlib::UserIdentifier& a,
                               const Netlib::UserIdentifier& b, bool f)
    : Message(g_uint_0193e168, destination), first(a), second(b), flag(f) {
}
}
