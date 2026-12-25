// STATUS: MATCH
// DOES: [Containers] Replaces every 4-byte entry of a range that equals one value with another value.
// FUNCTION: 00462100
void FUN_00462100(int* a, int* b, const int* c, const int* d) {
    for (int* p = a; p != b; ++p) {
        if (*p == *c) *p = *d;
    }
}
