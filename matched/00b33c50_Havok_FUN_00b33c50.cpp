// STATUS: MATCH (returns the out pointer)
// FUNCTION: 00b33c50
bool* __stdcall FUN_00b33c50(bool* out, int* a, int* b)
{
    *out = *a < *b;
    return out;
}
