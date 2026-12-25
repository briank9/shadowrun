// STATUS: MATCH
// DOES: [Containers] Returns the number of 336-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
// FUNCTION: 0044ee10
struct Container150 {
    int pad_0;
    char* begin;
    char* end;
    int GetCount();
};
int Container150::GetCount() {
    if (begin == 0) return 0;
    return (end - begin) / 0x150;
}
