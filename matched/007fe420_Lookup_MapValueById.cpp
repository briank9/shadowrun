// STATUS: MATCH
// DOES: [Economy] Finds the price that belongs to a number: numbers from 10 to 19 in the first table, all others in the second; 0 if there is none.
struct Entry { int id, field, value; };
struct Table {
    Entry* entries;
    int count;
    __forceinline int Find(int id) const {
        for (int i = 0; i < count; ++i)
            if (entries[i].id == id) return entries[i].value;
        return 0;
    }
};
struct Lookup {
    char pad[0x40];
    Table first, second;
    int MapValueById(int) const;
};

// FUNCTION: 007fe420
int Lookup::MapValueById(int id) const {
    if (id >= 10 && id < 20) return first.Find(id);
    return second.Find(id);
}
