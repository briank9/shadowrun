// STATUS: MATCH
// DOES: [HUD] Fills a number of new 48-byte entries of a buy list with copies of one entry.
// NAME: BuyListEntry_FillN_00924720
// FUNCTION: 00924720
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct Elem {
    unsigned char data[0x30];
    Elem(const Elem& o);
};
void __cdecl CopyRange(Elem* dst, unsigned int count, const Elem* ref) {
    for (; count > 0; count--, dst++) {
        if (dst) {
            new (dst) Elem(*ref);
        }
    }
}
