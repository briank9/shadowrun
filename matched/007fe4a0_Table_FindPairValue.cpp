// STATUS: MATCH
// DOES: [Economy] Finds the value that belongs to a 64-bit key in a table; returns 0 if there is none.
struct Entry {
    unsigned __int64 key;
    int pad[2];
    void* value;
    int field14;
};

struct Table {
    char pad[0x50];
    Entry* entries;
    int count;
    void* FindPairValue(unsigned __int64 key);
};

// FUNCTION: 007fe4a0
void* Table::FindPairValue(unsigned __int64 key) {
    for (int i = 0; i < count; ++i) {
        if (entries[i].key == key)
            return entries[i].value;
    }
    return 0;
}
