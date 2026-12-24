// STATUS: MATCH
// DOES: [Network] Tells whether a session id is among the matches that could not be joined.
// NAME: Netlib::CGameSearchBase::Unjoinable_Contains
extern int Compare(const void*, const void*, unsigned);
struct ID {
    bool empty;
    unsigned char reserved;
    unsigned char data[8];
    bool operator==(const ID& other) const {
        if (empty)
            return other.empty;
        return Compare(data, other.data, sizeof(data)) == 0;
    }
};
struct Ring {
    unsigned size, first, end, reserved;
    ID* entries;
    unsigned Count();
    bool FindMatch8(const ID&);
};

// FUNCTION: 00656270
bool Ring::FindMatch8(const ID& key) {
    bool found = false;
    for (unsigned i = 0; i < Count() && !found; ++i) {
        unsigned index = (end - i + size - 1) % size;
        if (entries[index] == key)
            found = true;
    }
    return found;
}
