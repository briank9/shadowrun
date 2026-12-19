// STATUS: 97.3% improved from 14.0% (only first bitfield xor operand order differs; 8 variants tested)
// FUNCTION: 005d3cd0
struct Record {
    char pad[0x20];
    unsigned a : 1; unsigned b : 1; unsigned c : 1; unsigned d : 1;
    void Copy(const Record&);
    Record& operator=(const Record&);
};
Record& Record::operator=(const Record& rhs) {
    Copy(rhs);
    a = rhs.a;
    b = rhs.b;
    c = rhs.c;
    d = rhs.d;
    return *this;
}
