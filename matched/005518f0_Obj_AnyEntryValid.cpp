// STATUS: MATCH
struct Entry {
    char data[0x30];
};
struct Table {
    int count;
    int capacity;
    Entry* entries;
    Entry& operator[](int i) { return entries[i]; }
};
struct Context {
    int check(Entry*);
};
struct Object {
    char pad[0x20];
    Table* table;
    bool anyEntryValid(Context*);
};

// FUNCTION: 005518f0
bool Object::anyEntryValid(Context* context) {
    Table* t = table;
    if (!t)
        return false;
    if (t == (Table*)-1)
        return true;
    for (int i = 0; i < t->count; ++i)
        if (!context->check(&(*t)[i]))
            return true;
    return false;
}
