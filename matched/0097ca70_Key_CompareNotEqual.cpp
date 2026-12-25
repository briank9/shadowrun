// STATUS: MATCH
// DOES: [Network] Returns whether two records of the visible state of a character differ.
// Key_CompareNotEqual: member-wise inequality of a 0x1c-byte key (returns 0 if all fields equal).
struct Key {
    int i0;        // +0x0
    int i4;        // +0x4
    int i8;        // +0x8
    int ic;        // +0xc
    char c10, c11, c12, c13, c14, c15, c16, c17, c18, c19, c1a, c1b;
    int NotEqual(const Key& o) const;
};

// FUNCTION: 0097ca70
int Key::NotEqual(const Key& o) const {
    if (c13 == o.c13 && i0 == o.i0 && i4 == o.i4 && c14 == o.c14 && c15 == o.c15 && c16 == o.c16 &&
        i8 == o.i8 && c17 == o.c17 && c18 == o.c18 && c19 == o.c19 && c1a == o.c1a && ic == o.ic &&
        c1b == o.c1b && c10 == o.c10 && c11 == o.c11 && c12 == o.c12)
        return 0;
    return 1;
}
