// STATUS: MATCH
// DOES: [Containers] Returns the number of 68-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
struct Vec0x44 {
    int pad_0;
    int begin_4;
    int end_8;
    int CountElements44();
};
// FUNCTION: 009134f0
int Vec0x44::CountElements44() {
    if (begin_4 == 0) {
        return 0;
    }
    return (end_8 - begin_4) / 0x44;
}
