// STATUS: MATCH
struct Counted {
    int pad_00;
    int count;
    int ByteSize();
};

// FUNCTION: 006ec6c0
int Counted::ByteSize() {
    return count * 12;
}
