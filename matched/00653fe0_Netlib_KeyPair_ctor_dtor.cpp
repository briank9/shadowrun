// STATUS: MATCH
// DOES: [Network] Returns id and key of the session that a connection test belongs to.
// NAME: Netlib::QosLookup::GetSessionKey
#pragma pack(push, 2)
struct Key10 { char flag, pad; __int64 value; Key10() : flag(1) {} };
struct Key18 { char flag, pad; __int64 value[2]; Key18() : flag(1) {} };
#pragma pack(pop)

struct KeyBase {
    virtual void reset();
    bool valid;
    char pad[0x3F];
    KeyBase() : valid(false) {}
};
struct KeyPair : KeyBase {
    virtual void reset();
    Key10 first;
    Key18 second;
    KeyPair& operator=(const KeyPair& other) {
        valid = false;
        first = other.first;
        second = other.second;
        return *this;
    }
};
struct Source {
    char pad[0x1F0 - 0x44];
    KeyPair keys;
};
struct Context {
    char pad[0x50];
    Source* source;
    int pad2;
    bool enabled;
    KeyPair get() const;
};

// FUNCTION: 00653fe0
KeyPair Context::get() const {
    KeyPair result;
    if (enabled && source)
        result = source->keys;
    return result;
}
