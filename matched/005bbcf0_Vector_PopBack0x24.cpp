// STATUS: MATCH
// DOES: [Core] Removes one area from a list of areas for the path search.
// NAME: PositionInfoVector_EraseOne_005bbcf0
struct Record {
    virtual ~Record();
    char pad[32];
    Record& operator=(const Record&);
};
struct Iterator {
    Record* ptr;
    Iterator(Record* p) : ptr(p) {}
};
struct Vector {
    void* alloc;
    Record* first;
    Record* last;
    Iterator Erase(Iterator);
};

// FUNCTION: 005bbcf0
Iterator Vector::Erase(Iterator pos) {
    Record* end = last;
    Record* dst = pos.ptr;
    for (Record* src = dst + 1; src != end; ++src, ++dst)
        *dst = *src;
    end = last;
    for (Record* it = end - 1; it != end; ++it) it->~Record();
    --last;
    return pos;
}
