// STATUS: MATCH
// DOES: [Containers] Returns the number of 40-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
// FUNCTION: 0045fed0
struct ItemList28 {
    int pad_0;
    char* begin;
    char* end;
    int GetCount();
};
int ItemList28::GetCount() {
    if (begin == 0) return 0;
    return (end - begin) / 0x28;
}
