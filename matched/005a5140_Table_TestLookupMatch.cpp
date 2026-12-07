// STATUS: 74.0% original returns via eax 1 and xor al,al for the negative path; ours uses bool al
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
    if (v == 0 || v == want) {
        return true;
    }
    return false;
}
