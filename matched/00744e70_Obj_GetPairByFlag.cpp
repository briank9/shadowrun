// STATUS: 83.1% Entry pointer load and pair copy use different registers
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
    char pad_80[0xac - 0x80];
    Entry** second;
    Range GetPairByFlag(int index, int unused);
};

// FUNCTION: 00744e70
Range Lookup::GetPairByFlag(int index, int unused)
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
