// STATUS: MATCH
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
