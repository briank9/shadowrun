// STATUS: MATCH
// DOES: [Audio] Fills a number of new 52-byte entries with copies of one waiting spoken line.
// NAME: QueuedLine_FillN_008a65b0
// FUNCTION: 008a65b0
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct Elem {
    unsigned char data[0x34];
    Elem(const Elem& o);
};
void __cdecl CopyRange(Elem* dst, unsigned int count, const Elem* ref) {
    for (; count > 0; count--, dst++) {
        if (dst) {
            new (dst) Elem(*ref);
        }
    }
}
