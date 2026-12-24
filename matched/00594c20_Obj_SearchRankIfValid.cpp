// STATUS: MATCH
// DOES: [AI] Finds a cell to stand on at a place, or the best one close to it.
// NAME: gaia::AIMap::Data::FindStandingPlaceNear
struct Rank {
    unsigned group;
    int index;
};
void Search(void* key, Rank* rank, int mode);

struct Entry {
    char data[0x40];
    bool Check(Rank* input, Rank* output, int a, int b);
};
struct Group {
    Entry* entries;
    int count;
};
struct Object {
    char pad[0x30];
    Group groups[1];
    bool SearchRankIfValid(void* key, int mode, Rank* rank, int a, int b);
};

// FUNCTION: 00594c20
bool Object::SearchRankIfValid(void* key, int mode, Rank* rank, int a, int b) {
    Search(key, rank, mode);
    if (rank->index != -1) {
        Entry* entry = &groups[rank->group].entries[rank->index];
        return entry->Check(rank, rank, a, b);
    }
    return false;
}
