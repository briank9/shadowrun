// STATUS: MATCH
// DOES: [Containers] Returns the number of 160-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
// FUNCTION: 00681870
struct Pool0xA0 {
    int f0;
    int begin;
    int end;
    int GetCount();
};

int Pool0xA0::GetCount() {
    if (begin == 0) return 0;
    return (end - begin) / 0xa0;
}
