// STATUS: MATCH (64-bit unsigned compare a < b)
// DOES: [Math] Returns whether the first 64-bit number is less than the second one, without sign.
// FUNCTION: 006a1f80
int __cdecl Less64(const unsigned __int64* a, const unsigned __int64* b)
{
    return *a < *b;
}
