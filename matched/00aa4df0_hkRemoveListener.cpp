// STATUS: MATCH (from twin 00aa4d00)
// DOES: [Containers] Looks for a value in the list at +0x124 of the object (number of entries at +0x128, 4 bytes each) and clears the entry; the list keeps its length. The code expects the value to be there.
struct HList {
    char pad[0x124];
    void** entries;
    int count;
    int indexOf(void* p) const {
        for (int i = 0; i < count; ++i)
            if (entries[i] == p)
                return i;
        return -1;
    }
    void RemoveEntry(void* p);
};

// FUNCTION: 00aa4df0
void HList::RemoveEntry(void* p)
{
    entries[indexOf(p)] = 0;
}
