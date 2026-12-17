// STATUS: MATCH (returns the out pointer)
// FUNCTION: 00a735f0
bool* __stdcall Havok_FUN_00a735f0(bool* out, unsigned int* a, unsigned int* b) {
    *out = *a < *b;
    return out;
}
