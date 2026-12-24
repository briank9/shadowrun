// STATUS: MATCH
// DOES: [Debug] Puts a delayed packet into its place in the simulation of a bad connection, by the time it is due.
// NAME: Netlib::SocketSimulation::Insert
extern void moveEntries(void*, const void*, unsigned);
struct Entry { int value, pad; struct Pair {
        unsigned key;
        int extra;
        void set(unsigned k, int e) { key = k; extra = e; }
    } data; };
struct SortedArray {
    unsigned count, capacity;
    Entry entries[1];
    void insert(int, unsigned, int);
};

// FUNCTION: 00663450
void SortedArray::insert(int value, unsigned key, int extra) {
    unsigned i = 0;
    while (i < count && entries[i].data.key > key)
        ++i;
    int remaining = count - i;
    if (remaining > 0)
        moveEntries(&entries[i + 1], &entries[i], remaining * sizeof(Entry));
    entries[i].value = value;
    entries[i].data.set(key, extra);
    ++count;
}
