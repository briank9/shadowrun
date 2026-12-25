// STATUS: MATCH
// DOES: [Containers] Returns the number of 56-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
struct Vec {
    int pad_0;
    int begin;
    int end;
    int CountElements56();
};

// FUNCTION: 0091f3b0
int Vec::CountElements56()
{
    if (begin == 0)
        return 0;
    return (end - begin) / 0x38;
}
