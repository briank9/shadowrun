// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears the entry of a listener in the list of a body (the place is taken out later).
// NAME: hkEntity_removeActivationListener_00ac2310
struct List {
    char pad[0x1d0];
    void** entries;
    unsigned short count;
    int indexOf(void* p) const {
        for (int i = 0; i < count; ++i)
            if (entries[i] == p)
                return i;
        return -1;
    }
    void List_RemoveEntry(void*);
};

// FUNCTION: 00ac2310
void List::List_RemoveEntry(void* p)
{
    entries[indexOf(p)] = 0;
}
