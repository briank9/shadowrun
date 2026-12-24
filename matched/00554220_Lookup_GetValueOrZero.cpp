// STATUS: MATCH
// DOES: [Rendering] Returns the matrix for the place in the world from a group of shader parameters.
// NAME: ParameterScope::GetWorldMatrix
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
    Entry* d = direct;
    // opaque late-folded zero (this is never null), see 00554290
    unsigned zero = (unsigned)this & (unsigned)-(int)(this == 0);
    unsigned value = zero;
    unsigned result = zero;
    if (d) {
        d->Get(context, value);
        result = value;
    } else {
        int index = Find(context, 0);
        if (index != -1) {
            Entry* e = &context->entries[index];
            if (e) {
                e->Get(context, value);
                result = value;
            }
        }
    }
    return result;
}
