// STATUS: MATCH
// DOES: [Network] Returns whether the address or one of the two numbers of a machine has changed.
extern int compare(const void*, const void*, unsigned);
struct Record {
    char pad[0x88];
    bool special;
    char pad2[0x94 - 0x89];
    unsigned char address[6];
    char pad3[0xB0 - 0x9A];
    int first, second;
    bool sameAddress(const Record& rhs) const {
        if (special)
            return rhs.special;
        return compare(address, rhs.address, sizeof(address)) == 0;
    }
    bool changed(const Record& rhs) const;
};

// FUNCTION: 006599b0
bool Record::changed(const Record& rhs) const {
    return !rhs.sameAddress(*this) || first != rhs.first || second != rhs.second;
}
