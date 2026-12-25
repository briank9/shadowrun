// STATUS: MATCH
// DOES: [Network] Creates a user identifier from another one and two more numbers.
namespace Netlib {
struct Key {
    __int64 id;
};
struct Moniker {
    virtual void vf00();
    char name[64];
};
struct UserIdentifier : Key, Moniker {
    virtual void vf00();
    int value;
    int slot;

    UserIdentifier(const UserIdentifier* user, int slot, int value);
};

// FUNCTION: 00684130
UserIdentifier::UserIdentifier(const UserIdentifier* user, int slot, int value)
    : Key(*static_cast<const Key*>(user)), Moniker(*user), value(value), slot(slot)
{
}
}
