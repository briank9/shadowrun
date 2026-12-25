// STATUS: MATCH
// DOES: [Physics] Finds the entry with a given key in a table and returns its two values, or two zeros if there is none.
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
};
struct Entry {
    int key;
    int field4;
    Pair pair;
};
struct Table {
    char pad[0x4c];
    Entry* entries;
    int count;
    Pair FindPairByKey(int key) const;
};

// FUNCTION: 0060c720
Pair Table::FindPairByKey(int key) const {
    for (int i = 0; i < count; ++i)
        if (entries[i].key == key)
            return entries[i].pair;
    return Pair();
}
