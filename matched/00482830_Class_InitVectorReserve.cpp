// STATUS: MATCH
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
