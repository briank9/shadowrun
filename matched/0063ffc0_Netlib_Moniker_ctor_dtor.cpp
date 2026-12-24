// STATUS: MATCH
// DOES: [Network] Creates the message that tells everybody that the host has changed, with the key of the new session.
// NAME: Netlib::ChangeAuthorityMessage::ChangeAuthorityMessage
#include <string.h>
#pragma intrinsic(memcpy)
#pragma pack(push, 2)
struct Key10 { char flag, pad; __int64 data; };
struct Key18 { char flag, pad; __int64 data[2]; };
#pragma pack(pop)

struct Identity {
    virtual void reset();
    int name[16];
    Identity(const Identity& rhs) { memcpy(name, rhs.name, sizeof(name)); }
};
struct KeyPair : Identity {
    virtual void reset();
    Key10 first;
    Key18 second;
};
extern int g_type;
struct Typed {
    int type;
    Typed() : type(g_type) {}
};
struct Moniker : Typed {
    virtual void reset();
    int a, b;
    KeyPair key;
    Moniker(const KeyPair&);
};

// FUNCTION: 0063ffc0
Moniker::Moniker(const KeyPair& src) : a(0), b(0), key(src) {
}
