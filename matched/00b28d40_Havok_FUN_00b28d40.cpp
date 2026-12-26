// STATUS: MATCH
// DOES: [Containers] Finds a pair in a list; returns its place or -1.
// NAME: hkPairArray_IndexOf_00b28d40
// Thiscall: linear search of count (+4) entries of 8 bytes (key, value) at the array pointer (+0) for a pair equal to *p;
// returns the index or -1.
struct Pair28d40 { int a; int b; };
struct Tab28d40 {
    Pair28d40* arr;      // +0
    int count;           // +4
    int Find(const Pair28d40* p);
};
// FUNCTION: 00b28d40 ?Find@Tab28d40@@QAEHPBUPair28d40@@@Z
int Tab28d40::Find(const Pair28d40* p)
{
    for (int i = 0; i < count; ++i) {
        if (arr[i].a == p->a && arr[i].b == p->b)
            return i;
    }
    return -1;
}
