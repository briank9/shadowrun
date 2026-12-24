// STATUS: MATCH
// DOES: [Rendering] Returns the matrix of the camera from a group of shader parameters.
// NAME: ParameterScope::GetCameraMatrix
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
    Entry* d = direct;
    // opaque late-folded zero (this is never null): keeps 0 in edi without the
    // compares using it as a cached zero register (cmp reg,edi -> test reg,reg)
    unsigned zero = (unsigned)this & (unsigned)-(int)(this == 0);
    unsigned value = zero;
    unsigned result = zero;
    if (d) {
        d->Get(context, value);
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
