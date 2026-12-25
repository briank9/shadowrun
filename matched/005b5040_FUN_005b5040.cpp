// STATUS: MATCH
// DOES: [Containers] Returns the place of a value in the list at offset 0x9c, or the number of entries when the list does not have it.
struct VecI { char pad_0[0x9c]; int* first; int* last; int Find(int v); };
// FUNCTION: 005b5040
int VecI::Find(int v) {
    int i = 0;
    for (int* p = first; p != last; ++p) { if (*p == v) break; ++i; }
    return i;
}
