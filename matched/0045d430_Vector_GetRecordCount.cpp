// STATUS: MATCH
// DOES: [Containers] Returns the number of 24-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
// FUNCTION: 0045d430
struct Vec24 {
    int pad_0;
    char* begin;
    char* end;
    int GetCount();
};
int Vec24::GetCount() {
    if (begin == 0) return 0;
    return (end - begin) / 0x18;
}
