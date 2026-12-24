// STATUS: MATCH
// DOES: [Game modes] Returns the only team that still has living players, or nothing.
// NAME: sr::srGameType::FindLastTeamAlive
struct Entry;
struct Table {
    struct Dispatch {
        void* pad[0xd0 / 4];
        int (__thiscall *Count)(Table*);
    } *vt;
    char pad[0x2cc];
    bool enabled;
    Entry* Get(int);
    int Matches(Entry*);
    Entry* FindUniqueMatchingEntry();
};

// FUNCTION: 0075b2e0
Entry* Table::FindUniqueMatchingEntry() {
    if (!enabled) return 0;
    Entry* found = 0;
    for (int i = 0; i < vt->Count(this); ++i) {
        if (Matches(Get(i))) {
            if (found) return 0;
            found = Get(i);
        }
    }
    return found;
}
