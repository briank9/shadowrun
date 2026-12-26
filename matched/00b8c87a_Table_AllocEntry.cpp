// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the object of an entry from the template of the list, places it and shows it.
// NAME: XuiList_CreateItem
struct Entry;
long __stdcall Create(int, Entry**, int, int, int);
void __stdcall Configure(Entry*, int);
int __stdcall GetOwner(int);
long __stdcall Attach(int, Entry*);
struct Table {
    int id;
    char pad[0x64];
    int type, reserved;
    Entry** entries;
    long Init(int, Entry*);
    long AllocEntry(int);
};

// FUNCTION: 00b8c87a
long Table::AllocEntry(int index) {
    Entry* entry = 0;
    long result = Create(type, &entry, 1, 1, 0);
    if (result < 0) return result;
    result = Init(index, entry);
    if (result < 0) return result;
    Configure(entry, 0);
    result = Attach(GetOwner(id), entry);
    if (result < 0) return result;
    entries[index] = entry;
    return 0;
}
