// STATUS: MATCH
// DOES: [Core] Copies a range of 24-byte records to new memory and returns the end.
// NAME: Record24_CopyRange_008a47a0
// FUNCTION: 008a47a0
inline void* operator new(unsigned int, void* p) { return p; }
struct Item {
    int f0, f4, f8, fc, f10, f14;
    Item(const Item& o) : f0(o.f0), f8(o.f8), fc(o.fc), f10(o.f10) {}
};
Item* __cdecl CopyRange24(const Item* first, const Item* last, Item* dst) {
    for (; first != last; ++first, ++dst) {
        if (dst) {
            new (dst) Item(*first);
        }
    }
    return dst;
}
