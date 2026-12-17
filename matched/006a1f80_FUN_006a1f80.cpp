// STATUS: MATCH (64-bit unsigned compare a < b)
// FUNCTION: 006a1f80
int __cdecl Less64(const unsigned __int64* a, const unsigned __int64* b)
{
    return *a < *b;
}
