// STATUS: MATCH
// DOES: [Containers] Fills a range of 8-byte entries with copies of one value.
struct Record {
    volatile int value;
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
    Record& operator=(const Record& rhs) {
        value = rhs.value;
        a = rhs.a;
        b = rhs.b;
        c = rhs.c;
        d = rhs.d;
        return *this;
    }
};

// FUNCTION: 005ea170
void CopyMaskedRecords(Record* first, Record* last, const Record& value) {
    for (; first != last; ++first) *first = value;
}
