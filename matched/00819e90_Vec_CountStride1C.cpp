// STATUS: MATCH
// DOES: [Containers] Returns the number of 28-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8); used by Vector28_InsertCopies.
struct Vec {
    int pad_0;
    int begin;
    int end;
    int CountStride1C();
};

// FUNCTION: 00819e90
int Vec::CountStride1C()
{
    if (begin == 0)
        return 0;
    return (end - begin) / 0x1c;
}
