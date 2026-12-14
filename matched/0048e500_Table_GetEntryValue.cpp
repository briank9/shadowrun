// STATUS: 93.2% eax/edx differ for 64-bit tag test and final load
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
    void GetEntryValue(int table, unsigned short id);
};

// FUNCTION: 0048e500
void Result::GetEntryValue(int table, unsigned short id)
{
    volatile Entry* q = &g_tables[table]->entries[id];
    Obj* obj = q->obj;
    unsigned tag = q->tag;
    volatile Entry entry;
    entry.obj = obj;
    entry.tag = tag;
    unsigned __int64 key = entry.tag;
    if (!key) {
        value = 0;
        return;
    }
    Obj* p = entry.obj;
    unsigned currentTag = entry.tag;
    value = p->value;
}
