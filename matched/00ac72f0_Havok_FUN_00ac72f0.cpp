// STATUS: MATCH
// DOES: [Physics] Compares two pairs of bodies by the numbers of their bodies, for sorting.
// NAME: hkBroadPhasePair_CompareUid_00ac72f0
static char* Rel5(const char* p) { return (char*)p + *(const signed char*)(p + 5); }
static int KeyOf(const char* x) {
    const char* b = (x[0x18] == 1) ? x + *(const signed char*)(x + 0x10) : 0;
    return *(const int*)(b + 0x98);
}

// FUNCTION: 00ac72f0
bool CmpRelPair(const char* const* a, const char* const* b) {
    char* A = Rel5(a[0]);
    char* B = Rel5(a[1]);
    char* C = Rel5(b[0]);
    char* D = Rel5(b[1]);
    int kA = KeyOf(A);
    int kB = KeyOf(B);
    int kC = KeyOf(C);
    int kD = KeyOf(D);
    if (kA < kC) return true;
    if (kA == kC) return kB < kD;
    return false;
}
