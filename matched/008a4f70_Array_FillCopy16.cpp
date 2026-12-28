// STATUS: MATCH
// DOES: [Core] Fills a number of new 24-byte entries with copies of one record.
// NAME: Record24_FillN_008a4f70
// FUNCTION: 008a4f70
inline void* operator new(unsigned int, void* p) { return p; }
struct Item {
    int f0, f4, f8, fc, f10, f14;
    Item(const Item& o) : f0(o.f0), f8(o.f8), fc(o.fc), f10(o.f10) {}
};
void __cdecl FillCopy16(Item* dst, unsigned int count, const Item* val) {
    for (; count > 0; --count, ++dst) {
        if (dst) {
            new (dst) Item(*val);
        }
    }
}
