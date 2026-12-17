// STATUS: MATCH
// FUNCTION: 00b346e0
void DestroyPoolRange(void* p, int lo, int hi, int flag);

void Havok_FUN_00b346e0(void* p, int n)
{
    union { char c; int i; } u;
    u.c = 0;
    if (n > 1) DestroyPoolRange(p, 0, n - 1, u.i);
}
