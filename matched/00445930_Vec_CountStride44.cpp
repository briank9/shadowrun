// STATUS: MATCH
// DOES: [Containers] Returns the number of 44-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8); used by Record44Vector_Assign.
// FUNCTION: 00445930
struct Vec44 {
    int pad_0;
    int* begin;
    int* end;
    int GetCount();
};
int Vec44::GetCount() {
    if (begin == 0) return 0;
    return ((char*)end - (char*)begin) / 0x2c;
}
