// STATUS: MATCH
// DOES: [Input] Returns whether the list between offsets 0x4c and 0x50 has the given value.
// linear search for a value in [begin,end) at +0x4c/+0x50
struct Lst { char pad_0[0x4c]; int* b; int* e; bool Contains(int v) const; };
// FUNCTION: 0076d8b0
bool Lst::Contains(int v) const {
    int* end = e;
    for (int* p = b; p != end; ++p) {
        if (*p == v) return true;
    }
    return false;
}
