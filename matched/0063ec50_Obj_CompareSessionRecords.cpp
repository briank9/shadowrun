// STATUS: MATCH
// DOES: [Network] Returns whether two network addresses are equal: the hardware address and two more numbers.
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
    bool matches(const Record& rhs) const;
};

// FUNCTION: 0063ec50
bool Record::matches(const Record& rhs) const {
    return sameAddress(rhs) && first == rhs.first && second == rhs.second;
}
