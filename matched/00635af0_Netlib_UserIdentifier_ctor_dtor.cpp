// STATUS: MATCH
// DOES: [Network] Creates an order to add a player of another machine to a LIVE session or remove him.
// NAME: GameSession::PlayerOrder::PlayerOrder_Remote
namespace Netlib {
struct Id {
    unsigned lo, hi;
    Id() : lo(0), hi(0x80000000) {}
};
struct Name { char pad[0x48]; };
struct UserIdentifier : Name, Id {};
struct UserBase {
    virtual void v0();
    bool valid;
    char pad_5[0x48 - 5];
    Id id;
    UserBase() { valid = false; }
};
struct User : UserBase {
    virtual void v0();
};
struct Entry {
    void* owner;
    int kind;
    User user;
    Entry(const UserIdentifier* src, void* parent);
};

// FUNCTION: 00635af0 ??0Entry@Netlib@@QAE@PBUUserIdentifier@1@PAX@Z
Entry::Entry(const UserIdentifier* src, void* parent) : kind(4)
{
    const Id* id = src;
    user.id = *id;
    user.valid = false;
    owner = parent;
}
}
