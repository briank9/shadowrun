// STATUS: MATCH
// DOES: [Core] Moves a range of path points (36 bytes each) towards the end, last one first.
// NAME: PathPoint_CopyBackward_005d4490
struct Payload {
    int data[8];
    Payload& operator=(const Payload&);
};
struct Record {
    Payload value;
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
    Record& operator=(const Record& rhs) {
        value = rhs.value;
        a = ((volatile const Record&)rhs).a;
        b = rhs.b;
        c = rhs.c;
        d = rhs.d;
        return *this;
    }
};

// FUNCTION: 005d4490
Record* Array_CopyReverseRecords(const Record* first, const Record* last, Record* dest) {
    while (first != last)
        *--dest = *--last;
    return dest;
}
