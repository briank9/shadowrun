// STATUS: MATCH
// DOES: [Physics] Appends the number of a triangle to the list of results.
// NAME: hkMoppCollector_AddKey_00ae9ae0
struct Vec { int* data; int count; unsigned cap; };
void Vec_Grow(Vec* v, int n);

struct VecRef {
    Vec* v;
    void Push(int x, int unused);
};

// FUNCTION: 00ae9ae0
void VecRef::Push(int x, int unused)
{
    Vec* p = v;
    if (p->count == (int)(p->cap & 0x3fffffff)) Vec_Grow(p, 4);
    p->data[p->count] = x;
    p->count = p->count + 1;
}
