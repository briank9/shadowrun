// STATUS: MATCH
// DOES: [Network] Sets up the empty state of a party: no leader and no match.
// NAME: PCNetwork::PartyState::PartyState
struct Name {
    virtual void format();
    char value[64];
    Name() { value[0] = 0; }
};
struct KeyPair {
    virtual void format();
    char value[64];
    bool active;
    char pad45[9];
    bool valid;
    char pad4f[17];
    KeyPair() { value[0] = 0; valid = active = true; }
};
struct NetworkTrunkPortAddress : Name { void format(); };
struct NetworkAddress {
    virtual void format();
    char value[64];
    bool active;
    char pad45[0x27];
    NetworkAddress() : active(true) { value[0] = 0; }
};
struct Key {
    unsigned __int64 id;
};
struct UserIdentifier : Key, Name { void format(); };
struct Record {
    KeyPair keyPair;
    NetworkTrunkPortAddress trunk;
    NetworkAddress address;
    int size;
    struct Index { unsigned value; Index() : value(0x80000000) {} } index;
    UserIdentifier user;
    bool flag;
    int type;
    Record();
};

// FUNCTION: 0067cda0
Record::Record() : size(4), type(3)
{
    flag = false;
    user.id = 0x8000000000000000ui64;
}
