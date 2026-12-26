// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the address of the field in an object that belongs to a property number.
// NAME: XuiPropertyTable_GetFieldPointer
struct Entry {
    unsigned flags;
    unsigned id;
    unsigned offset;
    char reserved[0x34 - 0xc];
};

struct Table {
    virtual Entry* Entries(unsigned& count);
    int GetEntryPointer(unsigned id, void** out);
};

// FUNCTION: 00b74098
int Table::GetEntryPointer(unsigned id, void** out) {
    unsigned count;
    Entry* entries = Entries(count);
    if (id < entries->id || id > entries[count - 1].id)
        return 0x80300009;
    Entry& entry = entries[id - entries->id];
    *out = (char*)this + entry.offset;
    return 0;
}
