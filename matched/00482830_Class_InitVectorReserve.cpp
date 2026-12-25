// STATUS: MATCH
// DOES: [Containers] Creates an empty growable list with room for 128 entries of 4 bytes.
struct Vector {
    int allocator;
    void* begin;
    void* end;
    void* limit;
    Vector() : begin(0), end(0), limit(0) {}
    ~Vector();
    void reserve(unsigned);
};
struct Collection {
    Vector entries;
    Collection();
};

// FUNCTION: 00482830
Collection::Collection() {
    entries.reserve(128);
}
