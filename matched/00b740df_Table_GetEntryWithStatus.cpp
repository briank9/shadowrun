// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads a property by its number with the function of its entry.
// NAME: XuiPropertyTable_GetValue
struct Table;
struct Entry {
    unsigned flags;
    unsigned id;
    char reserved[0x24];
    int (__stdcall* get)(Table*, void*);
    unsigned other;
};
struct Table {
    virtual Entry* Entries(unsigned&);
    int GetEntryWithStatus(unsigned, void*);
};

// FUNCTION: 00b740df
int Table::GetEntryWithStatus(unsigned id, void* out) {
    unsigned count;
    Entry* entries = Entries(count);
    if (id < entries->id || id > entries[count - 1].id)
        return 0x80300009;
    Entry& e = entries[id - entries->id];
    if (!(e.flags & 1))
        return 0x80300001;
    if (!e.get)
        return 0x80300002;
    return e.get(this, out);
}
