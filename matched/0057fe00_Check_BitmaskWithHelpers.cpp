// STATUS: MATCH
// DOES: [Rendering] Reads the value of an annotation of a technique of an effect by name; returns false when there is none or it cannot be read.
struct Entry;
struct Query {
    Entry* lookup(int key, int index);
    bool matches(Entry**, int value);
};
struct Range {
    int pad[2];
    unsigned count;
    Range(Query*, int key);
};

// FUNCTION: 0057fe00
bool Check_BitmaskWithHelpers(Query* query, int key, int index, int value) {
    Range range(query, key);
    if (range.count > 0) {
        Entry* entry = query->lookup(key, index);
        return entry && query->matches(&entry, value);
    }
    return false;
}
