// STATUS: 83.1% Register selection in conditional pair copy
struct Range {
    unsigned first;
    unsigned last;
    Range(const Range& r) : first(r.first), last(r.last) {}
};
struct Entry {
    char pad_0[0x10];
    Range range;
};
extern bool g_useFirst;
extern Range g_defaultRange;
struct Lookup {
    char pad_0[0x7c];
    Entry** first;
    char pad_80[0x94 - 0x80];
    Entry** second;
    Range GetRangeByIndex(int index, int unused);
};

// FUNCTION: 00744e10
Range Lookup::GetRangeByIndex(int index, int unused)
{
    if (g_useFirst) {
        Entry*& entry = first[index];
        if (entry) {
            Entry* item = *(Entry* volatile*)&entry;
            Range r = item->range;
            return r;
        }
    } else {
        Entry*& entry = second[index];
        if (entry) {
            Entry* item = *(Entry* volatile*)&entry;
            Range r = item->range;
            return r;
        }
    }
    return g_defaultRange;
}
