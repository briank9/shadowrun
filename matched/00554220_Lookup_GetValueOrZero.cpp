// STATUS: 22.8% MSVC rematerializes zero rather than retaining it in EDI across fallback
struct Context;
struct Entry {
    int data[2];
    void Get(Context*, unsigned&);
};
struct Context {
    char reserved[0x274];
    Entry* entries;
};
struct Lookup {
    char reserved[0x10];
    Entry* direct;
    int Find(Context*, int);
    unsigned GetValueOrZero(Context*);
};

// FUNCTION: 00554220
unsigned Lookup::GetValueOrZero(Context* context) {
    unsigned value = 0;
    if (direct) {
        direct->Get(context, value);
        return value;
    }
    int index = Find(context, 0);
    if (index != -1) {
        Entry* e = &context->entries[index];
        if (e) {
            e->Get(context, value);
            return value;
        }
    }
    return 0;
}
