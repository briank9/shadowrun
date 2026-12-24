// STATUS: MATCH
// DOES: [Network] Finds a machine by its address in the table of known machines.
// NAME: Netlib::MachineTable::Find
struct Identifier {
    char name[0x44];
    unsigned type;
    unsigned low, high;
};
struct Index {
    unsigned value;
    Index() : value(0x80000000u) {}
};
struct Table {
    unsigned count;
    char pad[0x84];
    Identifier entries[1];
    Index FindMatchingEntry(const Identifier& key) const;
};

// FUNCTION: 00662d90
Index Table::FindMatchingEntry(const Identifier& key) const {
    Index result;
    for (unsigned i = 0; i < count; ++i) {
        const Identifier& entry = entries[i];
        if (entry.type == key.type && entry.low == key.low && entry.high == key.high) {
            result.value = i;
            break;
        }
    }
    return result;
}
