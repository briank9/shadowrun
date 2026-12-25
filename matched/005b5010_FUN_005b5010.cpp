// STATUS: MATCH
// DOES: [Containers] Returns the place of a value in the list at offset 0xac, or the number of entries when the list does not have it.
struct Arr5010 {
    char pad_0[0xac];
    int* first;
    int* last;
    int Find(int v);
};

// FUNCTION: 005b5010
int Arr5010::Find(int v)
{
    int idx = 0;
    int* p = first;
    int* e = last;
    if (p != e) {
        do {
            if (*p == v) break;
            ++p;
            ++idx;
        } while (p != e);
    }
    return idx;
}
