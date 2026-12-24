// STATUS: MATCH
// DOES: [Game modes] Counts the active players of a team, bots included.
// NAME: Team_CountPlayers
struct Node {
    char pad[0x21a];
    bool active;
};
struct Cache {};
struct Owner {
    char pad[0x1c];
    Cache entries;
};
struct __declspec(align(8)) Iterator {
    Cache* list;
    Node* current;
    void ReclaimStaleNodes();
    Node* FindNextEntry();
    void ReleaseNodes();
    Iterator(Cache* c) : list(c), current(0) { ReclaimStaleNodes(); }
};

// FUNCTION: 0075b1a0
int __stdcall List_CountInactiveEntries(Owner* owner)
{
    int count = 0;
    Iterator it(&owner->entries);
    while (Node* entry = it.FindNextEntry()) {
        it.ReleaseNodes();
        if (!entry->active)
            ++count;
    }
    return count;
}
