// STATUS: MATCH
struct VecI { char pad_0[0x9c]; int* first; int* last; int Find(int v); };
// FUNCTION: 005b5040
int VecI::Find(int v) {
    int i = 0;
    for (int* p = first; p != last; ++p) { if (*p == v) break; ++i; }
    return i;
}
