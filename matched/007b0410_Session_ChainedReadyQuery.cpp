// FUNCTION: 0x007b0410
// STATUS: PARTIAL (37.8%)
struct Handle {
    int GetSlot0x438();
    int QueryOrdinal();
};
struct Slot {
    Handle* LookupHandle();
};
struct Session {
    Slot* GetSlot();
    int ChainedReadyQuery();
};
int Session::ChainedReadyQuery() {
    if (!GetSlot()) return 0;
    Handle* h = GetSlot()->LookupHandle();
    if (GetSlot()) {
        Handle* h2 = GetSlot()->LookupHandle();
        if (h2 && h2->GetSlot0x438()) {
            return h->QueryOrdinal();
        }
    }
    return 0;
}
