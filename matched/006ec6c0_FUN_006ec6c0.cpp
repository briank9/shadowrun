// STATUS: MATCH
// DOES: [Effects] Returns the 32-bit value at offset 4 of the object times 0xc.
struct Counted {
    int pad_00;
    int count;
    int ByteSize();
};

// FUNCTION: 006ec6c0
int Counted::ByteSize() {
    return count * 12;
}
