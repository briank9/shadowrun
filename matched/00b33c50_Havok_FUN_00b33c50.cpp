// STATUS: MATCH (returns the out pointer)
// DOES: [Containers] Tells whether one number is smaller than another (for sorting).
// NAME: hkCompare_LessInt_00b33c50
// FUNCTION: 00b33c50
bool* __stdcall FUN_00b33c50(bool* out, int* a, int* b)
{
    *out = *a < *b;
    return out;
}
