// STATUS: MATCH
// DOES: [AI] Probably: tells whether a squad has a leader at the moment.
// NAME: gaia::Squad::HasLeader

struct EntryPool {
    int ReleaseInactiveNodes();
    void* ListGetNthValidEntry(int i);
};

struct EntryOwner {
    char pad_0[0x8c];
    // FUNCTION: 005a41c0
    bool AnyEntryFlagSet();
};

bool EntryOwner::AnyEntryFlagSet()
{
    EntryPool* p = (EntryPool*)((char*)this + 0x8c);
    int n = p->ReleaseInactiveNodes();
    int i = 0;
    if (n > 0) {
        do {
            char* ent = (char*)p->ListGetNthValidEntry(i);
            if (ent != 0 && ent[0xc8] != 0) {
                return true;
            }
            i++;
        } while (i < n);
    }
    return false;
}
