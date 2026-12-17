// STATUS: MATCH
struct HList {
    char pad[0x130];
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

// FUNCTION: 00aa4bc0
void HList::RemoveEntry(void* p)
{
    entries[indexOf(p)] = 0;
}
