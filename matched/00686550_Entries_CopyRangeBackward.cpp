// STATUS: MATCH
// DOES: [Core] Moves a range of user pairs towards the end of a list, last one first.
// NAME: UserPairArray_CopyBackward_00686550
namespace Netlib {
struct Id {
    unsigned __int64 key;
    Id() : key(0x8000000000000000ui64) {}
};
struct Moniker {
    virtual void Format();
    char name[64];
    Moniker() { name[0] = 0; }
};
struct UserIdentifier : Id, Moniker {
    virtual void Format();
    void operator=(const UserIdentifier& other) {
        Id::operator=(other);
        name[0] = 0;
    }
};
}
struct Entry { Netlib::UserIdentifier first, second; };

// FUNCTION: 00686550
Entry* Entries_CopyRangeBackward(const Entry* first, const Entry* last, Entry* result) {
    while (first != last)
        *--result = *--last;
    return result;
}
