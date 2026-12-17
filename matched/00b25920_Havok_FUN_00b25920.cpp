// STATUS: MATCH (returns the out pointer)
// FUNCTION: 00b25920
bool* __stdcall FUN_00b25920(bool* out, const unsigned short* a, const unsigned short* b) {
    *out = *a < *b;
    return out;
}
