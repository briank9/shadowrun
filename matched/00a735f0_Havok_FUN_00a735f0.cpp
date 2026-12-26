// STATUS: MATCH (returns the out pointer)
// DOES: [Containers] Tells whether one number is smaller than another (for sorting).
// NAME: hkCompare_LessInt_00a735f0
// FUNCTION: 00a735f0
bool* __stdcall Havok_FUN_00a735f0(bool* out, unsigned int* a, unsigned int* b) {
    *out = *a < *b;
    return out;
}
