// STATUS: 96.0% MSVC uses cmp against zeroed EDI for both null checks
struct Context;
struct Entry {
    int data[2];
    void Get(Context*, unsigned&);
};
struct Context {
    char reserved[0x274];
    Entry* entries;
};
struct Table {
    char reserved[0x18];
    Entry* direct;
    int Find(Context*, int);
    unsigned GetSlotValue(Context*);
};

// FUNCTION: 00554300
unsigned Table::GetSlotValue(Context* context) {
    unsigned value = 0;
    unsigned result = 0;
    if (direct) {
        direct->Get(context, value);
        result = value;
    } else {
        int index = Find(context, 3);
        if (index != -1) {
            Entry* entry = &context->entries[index];
            if (entry) {
                entry->Get(context, value);
                result = value;
            }
        }
    }
    return result;
}
