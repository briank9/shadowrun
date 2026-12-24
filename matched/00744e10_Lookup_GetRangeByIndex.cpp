// STATUS: MATCH (both tables read through one inline helper with a T* const& operator[], which reads the slot twice as the original does)
// DOES: [Menus] Returns the id of the map file of a match type, from one of two lists depending on a global switch.
// NAME: sr::ShellData::GetMapId_00744e10
struct Range {
    unsigned first;
    unsigned last;
    Range(unsigned f, unsigned l) : first(f), last(l) {}
};
struct Entry {
    char pad_0[0x10];
    Range range;
};
extern bool g_useFirst;
extern Range g_defaultRange;
struct EntryVec {
    Entry** items; Entry** last; Entry** end;
    Entry* const& operator[](int i) const { return items[i]; }
};
static inline Range GetRangeAt(const EntryVec& v, int i)
{
    if (v[i] != 0)
        return Range(v[i]->range.first, v[i]->range.last);
    return g_defaultRange;
}
struct Lookup {
    char pad_0[0x7c];
    EntryVec first;
    char pad_88[0x94 - 0x88];
    EntryVec second;
    Range GetRangeByIndex(int index, int unused);
};

// FUNCTION: 00744e10
Range Lookup::GetRangeByIndex(int index, int unused)
{
    if (g_useFirst)
        return GetRangeAt(first, index);
    return GetRangeAt(second, index);
}
