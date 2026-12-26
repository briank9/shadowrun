// STATUS: MATCH
// DOES: [Containers] Counts the entries of a zero-ended list.
// NAME: PointerList_Count_00b4ec80
// Count the non-null pointers at the start of a null-terminated pointer array (this points at the array).
struct S {
    int first;
    int FUN_00b4ec80();
};

// FUNCTION: 00b4ec80
int S::FUN_00b4ec80()
{
    int* p = (int*)this;
    int n = 0;
    if (p[0] != n) {
        do {
            p++;
            n++;
        } while (p[0] != 0);
    }
    return n;
}
