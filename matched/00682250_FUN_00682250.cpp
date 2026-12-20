// STATUS: 36.4% (from twin 0068d910)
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
extern unsigned messageType;
struct PartyMemberResponseMessage : Netlib::Message {
    Netlib::UserIdentifier user;
    unsigned result;
    virtual void Dispatch();
    PartyMemberResponseMessage(unsigned, const Netlib::UserIdentifier&, const unsigned&);
};

// FUNCTION: 00682250
PartyMemberResponseMessage::PartyMemberResponseMessage(
        unsigned destination, const Netlib::UserIdentifier& id, const unsigned& code)
    : Message(messageType, destination), user(id), result(code) {
}
}
