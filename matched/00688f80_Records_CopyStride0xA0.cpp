// STATUS: MATCH
// DOES: [Network] Copies a range of pairs of two user identifiers (160 bytes each) to another place.
struct Index { unsigned a, b; };
struct Moniker {
    virtual ~Moniker();
    char name[0x44];
};
struct PlayerIdentifier : Index, Moniker {
    PlayerIdentifier& operator=(const PlayerIdentifier& rhs) {
        Index::operator=(rhs);
        name[0] = 0;
        return *this;
    }
};
struct Record {
    PlayerIdentifier first, second;
};

// FUNCTION: 00688f80
Record* CopyRecords(const Record* first, const Record* last, Record* dst) {
    for (; first != last; ++first, ++dst) *dst = *first;
    return dst;
}
