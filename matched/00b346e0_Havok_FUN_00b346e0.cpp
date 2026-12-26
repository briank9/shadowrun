// STATUS: MATCH
// DOES: [Containers] Sorts the entries of a list from the first to the last; does nothing for less than two. The work is done by IntArray_QuickSort (00b33cd0).
// NAME: HkSort_Start_00b346e0
// FUNCTION: 00b346e0
void DestroyPoolRange(void* p, int lo, int hi, int flag);

void Havok_FUN_00b346e0(void* p, int n)
{
    union { char c; int i; } u;
    u.c = 0;
    if (n > 1) DestroyPoolRange(p, 0, n - 1, u.i);
}
