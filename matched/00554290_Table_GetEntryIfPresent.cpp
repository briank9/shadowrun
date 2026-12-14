// STATUS: 96.0% Retains zero in EDI but uses it in pointer comparisons instead of self tests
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
    char reserved[0x14];
    Entry* direct;
    int Find(Context*, int);
    unsigned GetEntryIfPresent(Context*);
};

// FUNCTION: 00554290
unsigned Table::GetEntryIfPresent(Context* context) {
    unsigned value = 0;
    unsigned result = 0;
    if (direct) {
        direct->Get(context, value);
        result = value;
    } else {
        int index = Find(context, 1);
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
