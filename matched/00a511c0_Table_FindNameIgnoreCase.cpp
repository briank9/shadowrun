// STATUS: MATCH
// DOES: [Reflection] Looks the value of an enum up by its name, without regard to capitals; returns 0, or 1 when it is missing.
// NAME: hkClassEnum_getValueOfName
int String_CompareIgnoreCase(const char* lhs, const char* rhs);
struct Entry {
    unsigned value;
    const char* name;
};
struct Table {
    unsigned field0;
    Entry* entries;
    int count;
    int FindNameIgnoreCase(const char* name, unsigned& value) const;
};

// FUNCTION: 00a511c0
int Table::FindNameIgnoreCase(const char* name, unsigned& value) const {
    for (int i = 0; i < count; ++i) {
        const char* candidate = entries[i].name;
        if (String_CompareIgnoreCase(name, candidate) == 0) {
            value = entries[i].value;
            return 0;
        }
    }
    return 1;
}
