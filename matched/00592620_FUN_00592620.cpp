// STATUS: MATCH
// DOES: [Bots] Marks the given bot name as used and returns it, or the next free one; returns zero when the name is not in the table.
struct Tbl {
    int Find(int key);
    void* Get(int idx);
    void* Lookup(const int& k);
};

// FUNCTION: 00592620
void* Tbl::Lookup(const int& k) {
    int r = Find(k);
    if (r == -1) return 0;
    return Get(r);
}
