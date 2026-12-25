// STATUS: MATCH
// DOES: [Core] Returns whether the first of two 64-bit values is less than the second (unsigned comparison).
// sister of 0063db40 (unsigned 64-bit less-than)
// FUNCTION: 0065ee80
bool Less_0065ee80(const unsigned __int64* a, const unsigned __int64* b) {
    return *a < *b;
}
