// STATUS: MATCH (scratch: unlisted_2691 from scratch)
__declspec(dllimport) int __cdecl Imported_0198b57c(int);

// FUNCTION: 00488010
static __declspec(noinline) int FUN_00488010(int x)
{
    return Imported_0198b57c(x);
}

int Use_00488010(int x)
{
    return FUN_00488010(x);
}
