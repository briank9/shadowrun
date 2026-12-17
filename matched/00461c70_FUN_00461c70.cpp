// STATUS: MATCH
// FUNCTION: 00461c70
void FUN_00461c70(int* a, int* b, const int* c, const int* d) {
    for (int* p = a; p != b; ++p) {
        if (*p == *c) *p = *d;
    }
}
