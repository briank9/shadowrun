// STATUS: MATCH
// DOES: [Containers] Looks for a value in the list at +0x13c of the object (number of entries at +0x140, 4 bytes each) and clears the entry; the list keeps its length. The code expects the value to be there.
// NAME: Havok_List_ClearEntry4_00aa4c60
struct HList {
    char pad[0x13c];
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

// FUNCTION: 00aa4c60
void HList::RemoveEntry(void* p)
{
    entries[indexOf(p)] = 0;
}
