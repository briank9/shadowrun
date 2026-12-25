// STATUS: MATCH
// DOES: [Containers] Returns the number of 88-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
// FUNCTION: 006818c0
struct Vec58 {
    int f0;
    int begin;
    int end;
    int CountElems();
};

int Vec58::CountElems() {
    if (begin == 0) return 0;
    return (end - begin) / 0x58;
}
