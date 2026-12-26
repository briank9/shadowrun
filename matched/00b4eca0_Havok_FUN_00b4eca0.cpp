// STATUS: MATCH
// DOES: [Physics] Calls Str_CompareOrdinal (00a4de70) with the object and the value in eax and returns whether its result is not zero plus 1.
// NAME: Havok_Call_Str_CompareOrdinal_00b4eca0
int __cdecl FUN_00a4de70(int x, int y);

// FUNCTION: 00b4eca0
static int FUN_00b4eca0(int a, int b)
{
    return FUN_00a4de70(b, a) == 0;
}

int caller_00b4eca0(int a, int b)
{
    return FUN_00b4eca0(a, b);
}
