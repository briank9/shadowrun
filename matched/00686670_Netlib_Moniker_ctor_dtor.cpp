// STATUS: MATCH
// DOES: [Containers] Copies a range of 88-byte entries, first to last, to another place and returns the end of the copy.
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

// FUNCTION: 00686670
Entry* CopyEntries(const Entry* first, const Entry* last, Entry* out) {
    while (first != last) {
        new(out) Entry(*first);
        ++first;
        ++out;
    }
    return out;
}
