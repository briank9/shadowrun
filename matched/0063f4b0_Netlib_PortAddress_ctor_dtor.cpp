// STATUS: MATCH
// DOES: [Network] Creates the message that asks the host for its clock time.
// NAME: Netlib::DyconetTimeSyncRequestMessage::DyconetTimeSyncRequestMessage_Fill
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
#pragma pack(push, 2)
struct Endpoint {
    __int64 id;
    unsigned short port;
};
#pragma pack(pop)
struct Message : Header {
    virtual void send();
    Endpoint target;
    Message(const Endpoint& e) { target = e; }
};
struct Request : Message {
    virtual void send();
    Request(const Endpoint&);
};

// FUNCTION: 0063f4b0
Request::Request(const Endpoint& e) : Message(e) {}
}
