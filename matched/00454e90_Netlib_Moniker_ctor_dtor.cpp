// STATUS: MATCH
// DOES: [Network] Creates a copy of a record with session key pair and network address.
// NAME: ServerAddressRecord_CopyConstruct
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
struct Address { Address(const Address&); };
struct Record {
    int a, b;
    KeyPair key;
    Address address;
    Record(const Record&);
};

// FUNCTION: 00454e90
Record::Record(const Record& src)
    : a(src.a), b(src.b), key(src.key), address(src.address) {
}
