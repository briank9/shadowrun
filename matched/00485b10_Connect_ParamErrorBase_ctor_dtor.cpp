// STATUS: 60.0% (from twin 00482830)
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

// FUNCTION: 00485b10
Collection::Collection() {
    entries.reserve(128);
}
