// STATUS: MATCH
// DOES: [Containers] Fills a range of 160-byte entries with copies of one value.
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

// FUNCTION: 00689100
void FillRecords(Record* first, Record* last, const Record& value) {
    for (; first != last; ++first) *first = value;
}
