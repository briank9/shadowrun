// STATUS: MATCH
// DOES: [Containers] Sorts the entries of a list from the first to the last; does nothing for less than two. The work is done by hkSort_Quick96_00a6d570.
// NAME: HkSort_Start_00a6d800
// FUNCTION: 00a6d800
void DestroyPoolRange(void* p, int lo, int hi, int flag);

void Havok_FUN_00a6d800(void* p, int n)
{
    union { char c; int i; } u;
    u.c = 0;
    if (n > 1) DestroyPoolRange(p, 0, n - 1, u.i);
}
