// STATUS: MATCH
// DOES: [Teams] Returns the number of players of the team with a given alignment, or 0 when there is no such team.
int __stdcall Table_FindLevelEntry(int p);

struct WrapCache {
    int CountUnsettledEntries(int p);
    int Wrap_0075af70(int p);
};

// FUNCTION: 0075b210
int WrapCache::Wrap_0075af70(int p) {
    int r = Table_FindLevelEntry(p);
    if (r != 0) {
        return CountUnsettledEntries(r);
    }
    return 0;
}
