// STATUS: MATCH (returns the out pointer)
// DOES: [Containers] Tells whether one 2-byte number is smaller than another; used for sorting.
// NAME: LessShort_00b25900
// FUNCTION: 00b25900
bool* __stdcall FUN_00b25900(bool* out, const unsigned short* a, const unsigned short* b) {
    *out = *a < *b;
    return out;
}
