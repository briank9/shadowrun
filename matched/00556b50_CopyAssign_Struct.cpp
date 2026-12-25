// STATUS: MATCH
// DOES: [Rendering] Copies a record of 136 bytes, whose first 0x38 bytes have an own copy function.
struct Base {
    char bytes[0x38];
    Base& operator=(const Base&);
};
struct Record : Base {
    int x, y, z;
    int values[16];
    int flags;
    Record& operator=(const Record&);
};

// FUNCTION: 00556b50
Record& Record::operator=(const Record& rhs) {
    Base::operator=(rhs);
    x = rhs.x;
    y = rhs.y;
    z = rhs.z;
    for (int i = 0; i < 16; ++i) values[i] = rhs.values[i];
    flags = rhs.flags;
    return *this;
}
