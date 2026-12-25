// STATUS: MATCH
// DOES: [Containers] Returns the number of 52-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
struct Vec0x34 {
    int pad_0;
    int begin_4;
    int end_8;
    int Count();
};
// FUNCTION: 008a3330
int Vec0x34::Count() {
    if (begin_4 == 0) {
        return 0;
    }
    return (end_8 - begin_4) / 0x34;
}
