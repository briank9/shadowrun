// STATUS: MATCH
// DOES: [Containers] Builds a number of 88-byte entries in empty memory as copies of one value.
#include <new>
namespace Netlib {
struct Moniker {
    virtual void Format();
    wchar_t name[32];
};
struct Id { unsigned __int64 key; };
struct UserIdentifier : Id, Moniker { virtual void Format(); };
}
struct Entry {
    Netlib::UserIdentifier user;
    unsigned value;
};

// FUNCTION: 00689060
void FillEntries(Entry* out, unsigned count, const Entry& value) {
    for (; count > 0; --count, ++out)
        new(out) Entry(value);
}
