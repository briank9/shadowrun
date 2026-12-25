// STATUS: MATCH
// DOES: [AI] Returns whether a place in the array at offset 0x264 is free or already belongs to the given object; false for a negative number.
struct Slot {
    int Lookup();
};

struct Table {
    char pad_0[0x264];
    int* arr;
    bool TestLookupMatch(int want, unsigned int idx);
};

// FUNCTION: 005a5140
bool Table::TestLookupMatch(int want, unsigned int idx)
{
    if ((int)idx < 0) {
        return false;
    }
    int v = ((Slot*)(arr + idx))->Lookup();
    return v == 0 || v == want;
}
