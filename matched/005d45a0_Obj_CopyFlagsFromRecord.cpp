// STATUS: MATCH
// DOES: [AI] Copies a path point: the place of the cell and the lowest four mark bits.
struct Record {
    char pad[0x20];
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
    void Clear();
    void Copy(const Record&);
    Record& operator=(const Record&);
};

// FUNCTION: 005d45a0
Record& Record::operator=(const Record& rhs) {
    Clear();
    a = b = c = d = 0;
    Copy(rhs);
    a = rhs.a;
    b = rhs.b;
    c = rhs.c;
    d = rhs.d;
    return *this;
}
