// STATUS: MATCH (from twin 005d4490)
// DOES: [Core] Copies one path point: the AI map cell and its four marks.
// NAME: PathPoint_Assign_005d3cd0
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

// FUNCTION: 005d3cd0
Record* FUN_005d3cd0(const Record* first, const Record* last, Record* dest) {
    while (first != last)
        *--dest = *--last;
    return dest;
}
