// STATUS: MATCH (gen: bool B02)
// DOES: [Shared] Returns whether the first 32-bit value of the first argument is less than the first 32-bit value of the second argument.
// FUN_0078b1e0 (20 bytes), see tools/match/gen_bool.py

// FUNCTION: 0078b1e0
bool __stdcall FUN_0078b1e0(const int* a, const int* b)
{
    return *a < *b;
}
