// STATUS: MATCH
// DOES: [HUD] Fills a number of new 56-byte entries of the buy screen with copies of one entry.
// NAME: BuyItem_FillN_00924750
// FUNCTION: 00924750
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct Elem {
    unsigned char data[0x38];
    Elem(const Elem& o);
};
void __cdecl CopyRange(Elem* dst, unsigned int count, const Elem* ref) {
    for (; count > 0; count--, dst++) {
        if (dst) {
            new (dst) Elem(*ref);
        }
    }
}
