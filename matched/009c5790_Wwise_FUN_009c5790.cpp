// STATUS: MATCH
// DOES: [Audio] Adds up the chances of all entries of the playlist of a random container.
// NAME: Wwise::PlaylistRandom_GetTotalWeight
// thiscall: sum the byte at +4 of every 8-byte element between begin (+8) and end (+0xc); returns the sum.
struct Elem8 {
    char pad_0[4];
    unsigned char v;                                   // +0x4
    char pad_5[3];
};
struct SumList {
    char pad_0[8];
    Elem8* begin;                                      // +0x8
    Elem8* end;                                        // +0xc
    int Sum();
};

// FUNCTION: 009c5790
int SumList::Sum() {
    int r = 0;
    Elem8* p = begin;
    if (p != end) {
        do {
            r += p->v;
            ++p;
        } while (p != end);
    }
    return r;
}
