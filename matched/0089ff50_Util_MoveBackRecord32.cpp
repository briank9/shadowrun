// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Bots] Copies a range of 32-byte entries of the wishes of a bot starting from the end, to make room in an array.
// NAME: LoadOutEntry32_CopyBackward_0089ff50
struct Record {
    float value;
    unsigned a, b;
    char pad[4];
    unsigned c, d;
    float weight;
    unsigned e;

    Record& operator=(const Record& r) {
        value = r.value;
        a = r.a;
        b = r.b;
        c = r.c;
        d = r.d;
        weight = r.weight;
        e = r.e;
        return *this;
    }
};
struct Iterator {
    Record* ptr;
    Iterator(Record* p) : ptr(p) {}
    Iterator(const Iterator& other) : ptr(other.ptr) {}
};

// FUNCTION: 0089ff50
Iterator Util_MoveBackRecord32(Record* first, Record* last, Record* dest) {
    while (first != last)
        *--dest = *--last;
    return Iterator(dest);
}
