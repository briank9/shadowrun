// STATUS: MATCH (flags /O2 /Gy)
// DOES: [Core] Returns the present time in seconds since 1970.
// Register-ABI static helper (arg in eax) plus a caller in the same file.
extern "C" __declspec(dllimport) int __cdecl ImportedFree(void* p);

// FUNCTION: 0046b2f0
static __declspec(noinline) int FUN_0046b2f0(void* p)
{
    return ImportedFree(p);
}

void Caller_0046b2f0(void* p)
{
    FUN_0046b2f0(p);
}
