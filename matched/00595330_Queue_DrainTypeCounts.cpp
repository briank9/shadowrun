// STATUS: MATCH
// DOES: [AI] Lets all grids of an AI map take over the cell size from the settings.
// NAME: gaia::AIMap::Data::UpdateCellSizes
struct Entry {
    char pad[64];
    void drain();
};
struct Group {
    Entry* entries;
    unsigned count;
};
struct Queue {
    char pad[0x30];
    Group groups[2];
    unsigned count(int type) const {
        int index = (type == 1 || type == 4 || type == 3) ? 1 : 0;
        return groups[index].count;
    }
    void drainAll();
};

// FUNCTION: 00595330
void Queue::drainAll() {
    for (int type = 0; type < 2; ++type) {
        unsigned n = count(type);
        for (unsigned i = 0; i < n; ++i)
            groups[type].entries[i].drain();
    }
}
