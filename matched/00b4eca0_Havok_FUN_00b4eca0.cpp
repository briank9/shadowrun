// STATUS: MATCH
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
