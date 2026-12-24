// STATUS: MATCH
// DOES: [Core] Returns a reference to the object at a place of one of the object tables.
// NAME: HandleRef_FromTable
struct Obj {
    int field_0;
    unsigned value;
};
struct Entry {
    Obj* obj;
    unsigned tag;
};
struct Table {
    char pad_0[0x1c];
    Entry* entries;
};
extern Table* g_tables[];

struct Result {
    unsigned value;
    Obj* GetEntryValue(int table, unsigned short id);
};

// FUNCTION: 0048e500
Obj* Result::GetEntryValue(int table, unsigned short id)
{
    volatile Entry* q = &g_tables[table]->entries[id];
    Obj* obj = q->obj;
    unsigned tag = q->tag;
    volatile Entry entry;
    entry.obj = obj;
    entry.tag = tag;
    unsigned __int64 key = *(unsigned __int64*)&entry & 0xFFFFFFFF00000000ull;
    if (!key) {
        value = 0;
        return 0;
    }
    Obj* p = entry.obj;
    unsigned currentTag = entry.tag;
    value = p->value;
    return p;
}
