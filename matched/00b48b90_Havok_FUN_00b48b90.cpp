// STATUS: MATCH
// DOES: [Containers] Finds the first used place in a hash table: returns the first index whose key is not empty (0), or one behind the last.
// NAME: HkMap_First_00b48b90
// Havok: index of the first non-zero dword in the array at this->base, scanning count+1 entries
// (count+1 when all are zero); returns 0 for a negative count.
// FUNCTION: 00b48b90
struct Holder48 {
    int* base;
    char pad_4[4];
    int count;
    int FirstNonZero();
};
int Holder48::FirstNonZero() {
    int n = count;
    if (n < 0) return 0;
    int* p = base;
    int i = 0;
    do {
        if (*p != 0) return i;
        i++;
        p++;
    } while (i <= n);
    return i;
}
