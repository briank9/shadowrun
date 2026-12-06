// STATUS: MATCH
int __stdcall Table_FindLevelEntry(int p);

struct WrapCache {
    int CountUnsettledEntries(int p);
    int Wrap_0075af70(int p);
};

// FUNCTION: 0075b080
int WrapCache::Wrap_0075af70(int p) {
    int r = Table_FindLevelEntry(p);
    if (r != 0) {
        return CountUnsettledEntries(r);
    }
    return 0;
}
