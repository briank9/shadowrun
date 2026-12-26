// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads a property of an object by its number after checking the number against its property table.
// NAME: XuiPropObject_GetProperty
struct Entry { int kind; unsigned id; int pad[11]; };
struct Collection {
    virtual Entry* Entries(unsigned*);
    int SetItemChecked(unsigned,void*,void*);
};
int __stdcall SetItem(Collection*,void*,Entry*,Collection*,void*);
// FUNCTION: 00b7684c
int Collection::SetItemChecked(unsigned index, void* value, void* info) {
    unsigned count;
    Entry* items = Entries(&count);
    if (index < items[0].id || index > items[count-1].id)
        return 0x80300009;
    return SetItem(this, value, &items[index - items[0].id], this, info);
}
