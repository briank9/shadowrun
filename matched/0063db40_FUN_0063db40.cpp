// STATUS: MATCH
// DOES: [Core] Returns whether the first of two 64-bit values is less than the second (unsigned comparison).
// unsigned 64-bit less-than on two pointers (cdecl)
// FUNCTION: 0063db40
bool Less_0063db40(const unsigned __int64* a, const unsigned __int64* b) {
    return *a < *b;
}
