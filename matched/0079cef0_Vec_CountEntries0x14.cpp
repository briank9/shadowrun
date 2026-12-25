// STATUS: MATCH
// DOES: [Containers] Returns the number of 20-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
// FUNCTION: 0079cef0
struct Vec20 {
    int f0;
    int begin;
    int end;
    int GetCount();
};

int Vec20::GetCount() {
    if (begin == 0) return 0;
    return (end - begin) / 0x14;
}
