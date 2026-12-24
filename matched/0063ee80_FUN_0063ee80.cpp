// STATUS: MATCH
// DOES: [Network] Creates the common part of a message between machines that need no connection yet.
// NAME: Netlib::DyconetMessengerMessage::DyconetMessengerMessage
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
    Header(int o) : owner(o) {}
};
#pragma pack(push, 2)
struct Endpoint {
    __int64 id;
    unsigned short port;
};
#pragma pack(pop)
struct Message : Header {
    virtual void send();
    Endpoint target;
    Message(int o, const Endpoint& e);
};

// FUNCTION: 0063ee80 ??0Message@Netlib@@QAE@HABUEndpoint@1@@Z
Message::Message(int o, const Endpoint& e) : Header(o) { target = e; }
}
