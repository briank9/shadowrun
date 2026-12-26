// STATUS: MATCH
// DOES: [Reflection] Prepares the change from Havok 4.0.0-b1: a table of all objects and the list of motions.
// NAME: hkVersion_MotionContext_ctor
struct Pair {
    unsigned key, value;
};
struct Array {
    Pair* data;
    int count;
    unsigned capacity;
};
struct Table {
    int fields[3];
    Table();
    void Insert(unsigned key, unsigned value);
};
struct KeyedArray : Table {
    Array entries;
    void Finish(const Array* source);
    KeyedArray(const Array* source);
};

// FUNCTION: 00aa0090
KeyedArray::KeyedArray(const Array* source) {
    entries.data = 0;
    entries.count = 0;
    entries.capacity = 0x80000000u;
    for (int i = 0; i < source->count; ++i) {
        const Pair& entry = source->data[i];
        Insert(entry.key, entry.value);
    }
    Finish(source);
}
