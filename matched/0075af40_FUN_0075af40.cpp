// STATUS: MATCH (automatch: twin of 0075b080)
// DOES: [Teams] Finds the team with a given alignment and returns the result of a function that counts something for it, or 0 when there is no such team.
int __stdcall Table_FindLevelEntry(int p);

struct WrapCache {
    int CountUnsettledEntries(int p);
    int FUN_0075af40(int p);
};

// FUNCTION: 0075af40
int WrapCache::FUN_0075af40(int p) {
    int r = Table_FindLevelEntry(p);
    if (r != 0) {
        return CountUnsettledEntries(r);
    }
    return 0;
}
