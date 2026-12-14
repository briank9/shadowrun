// STATUS: MATCH
struct Key { unsigned low, high; };
struct Input {
    char reserved[0x44];
    char lookup[0x6c];
    unsigned first, second;
};
struct Output {
    unsigned reserved;
    bool pending;
    char padding[0x3f];
    unsigned first;
    Key key;
    unsigned second;
};
struct Object {
    bool Lookup(void*, int, Key&);
    bool CopyLookupFields(Input&, int, Output&);
};

// FUNCTION: 0063a100
bool Object::CopyLookupFields(Input& input, int index, Output& out) {
    Key key = { 0, 0x80000000 };
    bool found = Lookup(input.lookup, index, key);
    if (found) {
        out.first = input.first;
        out.key = key;
        out.second = input.second;
        out.pending = false;
    }
    return found;
}
