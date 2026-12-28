// STATUS: MATCH
// FUNCTION: 005c84c0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Copies a range of 8-byte records to new memory and returns the end.
// NAME: Record8_CopyRange_005c84c0
double* __cdecl CopyQwordRange(const double* first, const double* last, double* dst) {
    for (; first != last; ++first, ++dst) {
        if (dst) {
            *dst = *first;
        }
    }
    return dst;
}
